
#!/usr/bin/env python3
"""Append Poryscript table-of-contents section labels to a starter map script file."""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

STARTER_MAPSCRIPTS_RE = re.compile(r"^\s*mapscripts\s+\S+\s*\{\s*\}\s*$")

SECTIONS: tuple[str, ...] = (
    "CONSTANTS",
    "MAP SCRIPTS",
    "TRIGGERS",
    "SCENE SETUP",
    "CUTSCENES",
    "NPC SCRIPTS",
    "FLAVOR SCRIPTS",
    "MOVEMENTS",
    "TEXT",
)


def banner(title: str) -> str:
    return f"// ---- {title} ----"


def build_labels_block(eol: str = "\n") -> str:
    lines: list[str] = []
    for section in SECTIONS:
        lines.extend([banner(section), "", ""])
    return eol.join(lines).rstrip(eol) + eol


def is_untouched_starter(text: str) -> bool:
    lines = [line.strip() for line in text.split("\n") if line.strip()]
    return len(lines) == 1 and bool(STARTER_MAPSCRIPTS_RE.match(lines[0]))


def append_labels(existing_text: str) -> str:
    eol = "\r\n" if "\r\n" in existing_text else "\n"
    block = build_labels_block(eol)
    if not existing_text:
        return block
    if existing_text.endswith(eol + eol):
        return existing_text + block
    if existing_text.endswith(eol):
        return existing_text + eol + block
    return existing_text + eol + eol + block


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(
        description="Append Poryscript section labels to a starter map script file."
    )
    parser.add_argument("script_path", type=Path, help="Path to existing script.pory")
    parser.add_argument(
        "--force",
        action="store_true",
        help="Append labels even if the file is not an untouched starter file",
    )
    args = parser.parse_args(argv)

    target = args.script_path
    try:
        if not target.exists():
            print(f"Error: file does not exist: {target}", file=sys.stderr)
            return 1
        if not target.is_file():
            print(f"Error: target is not a file: {target}", file=sys.stderr)
            return 1
        existing_text = target.read_text(encoding="utf-8", newline="")
    except UnicodeDecodeError:
        print(f"Error: could not decode file as UTF-8: {target}", file=sys.stderr)
        return 1
    except OSError as exc:
        print(f"Error reading file '{target}': {exc}", file=sys.stderr)
        return 1

    if not args.force and not is_untouched_starter(existing_text):
        print(
            "Yo this is NOT untouched — pass --force if you want me to append the labels anyway.",
            file=sys.stderr,
        )
        return 1

    updated_text = append_labels(existing_text)
    try:
        target.write_text(updated_text, encoding="utf-8", newline="")
    except OSError as exc:
        print(f"Error writing file '{target}': {exc}", file=sys.stderr)
        return 1

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
