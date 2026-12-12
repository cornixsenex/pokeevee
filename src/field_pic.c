#include "global.h"
#include "event_data.h"
#include "decompress.h"
#include "palette.h"
#include "sprite.h"

#define TAG_PIC 0x3333
#define PIC_PAL_TAG(id) ((TAG_PIC + (id)) | BLEND_IMMUNE_FLAG)

struct Pic
{
    const u32 *gfx;
    const u16 *pal;
    u8 shape;
    u8 size;
    const union AnimCmd *const *anims;
    SpriteCallback callback;
};

// These are example entries.
static const union AnimCmd sAnimCmdLoop[] =
{
    ANIMCMD_FRAME(0, 50),
    ANIMCMD_FRAME(64, 50),
    ANIMCMD_JUMP(0),
};

static const union AnimCmd *const sAnims[] =
{
    sAnimCmdLoop
};

//Altaria Test Example = 0
static const u32 sPic1Gfx[] = INCGFX_U32("graphics/pokemon/altaria/anim_front.png", ".4bpp.lz");
static const u16 sPic1Pal[] = INCGFX_U16("graphics/pokemon/altaria/normal.pal", ".gbapal");
//Duck Test Example = 1
static const u32 sPic2Gfx[] = INCGFX_U32("graphics/battle_anims/sprites/duck.png", ".4bpp.lz");
static const u16 sPic2Pal[] = INCGFX_U16("graphics/battle_anims/sprites/duck.png", ".gbapal");
//Grandma - Bad OW Sprite shit = 2
static const u32 sPic3Gfx[] = INCGFX_U32("graphics/object_events/pics/people/grandma.png", ".4bpp.lz", "-mwidth 2 -mheight 4");
static const u16 sPic3Pal[] = INCGFX_U16("graphics/object_events/palettes/grandma.pal", ".gbapal");
//Blue Rival Chad Pose = 3
static const u32 sPic4Gfx[] = INCGFX_U32("graphics/trainers/front_pics/blue_1_front_pic.png", ".4bpp.lz");
static const u16 sPic4Pal[] = INCGFX_U16("graphics/trainers/palettes/blue.pal", ".gbapal");
//Leaf Battle = 4
static const u32 sPic5Gfx[] = INCGFX_U32("graphics/trainers/front_pics/leaf.png", ".4bpp.lz");
static const u16 sPic5Pal[] = INCGFX_U16("graphics/trainers/front_pics/leaf.png", ".gbapal");
//Triathelete M = Leaf's Dad = 5
static const u32 sPic6Gfx[] = INCGFX_U32("graphics/trainers/front_pics/running_triathlete_m.png", ".4bpp.lz");
static const u16 sPic6Pal[] = INCGFX_U16("graphics/trainers/front_pics/running_triathlete_m.png", ".gbapal");
//Sage = 6
static const u32 sPic7Gfx[] = INCGFX_U32("graphics/trainers/front_pics/elite_four_glacia.png", ".4bpp.lz");
static const u16 sPic7Pal[] = INCGFX_U16("graphics/trainers/front_pics/elite_four_glacia.png", ".gbapal");
//Blaine = 7
static const u32 sPic8Gfx[] = INCGFX_U32("graphics/trainers/front_pics/blaine_front_pic.png", ".4bpp.lz");
static const u16 sPic8Pal[] = INCGFX_U16("graphics/trainers/palettes/blaine.pal", ".gbapal");
//Noland = 8
static const u32 sPic9Gfx[] = INCGFX_U32("graphics/trainers/front_pics/factory_head_noland.png", ".4bpp.lz");
static const u16 sPic9Pal[] = INCGFX_U16("graphics/trainers/front_pics/factory_head_noland.png", ".gbapal");
//Maxie = 9
static const u32 sPic10Gfx[] = INCGFX_U32("graphics/trainers/front_pics/magma_leader_maxie.png", ".4bpp.lz");
static const u16 sPic10Pal[] = INCGFX_U16("graphics/trainers/front_pics/magma_leader_maxie.png", ".gbapal");
//Gio = 10
static const u32 sPic11Gfx[] = INCGFX_U32("graphics/trainers/front_pics/giovanni_front_pic.png", ".4bpp.lz");
static const u16 sPic11Pal[] = INCGFX_U16("graphics/trainers/palettes/giovanni.pal", ".gbapal");
//Mewtwo Armor = 11
static const u32 sPic12Gfx[] = INCGFX_U32("graphics/trainers/front_pics/mewtwo_armor_front_pic.png", ".4bpp.lz");
static const u16 sPic12Pal[] = INCGFX_U16("graphics/trainers/palettes/mewtwo_armor.pal", ".gbapal");
//Cicero - Gentleman2 = 12
static const u32 sPic13Gfx[] = INCGFX_U32("graphics/trainers/front_pics/gentleman2_front_pic.png", ".4bpp.lz");
static const u16 sPic13Pal[] = INCGFX_U16("graphics/trainers/palettes/gentleman2.pal", ".gbapal");
//Soldier = 13
static const u32 sPic14Gfx[] = INCGFX_U32("graphics/trainers/front_pics/soldier_front_pic.png", ".4bpp.lz");
static const u16 sPic14Pal[] = INCGFX_U16("graphics/trainers/palettes/soldier.pal", ".gbapal");
//Lt_Surge = 14
static const u32 sPic15Gfx[] = INCGFX_U32("graphics/trainers/front_pics/lt_surge_front_pic.png", ".4bpp.lz");
static const u16 sPic15Pal[] = INCGFX_U16("graphics/trainers/palettes/lt_surge.pal", ".gbapal");
//Mewtwo = 15
static const u32 sPic16Gfx[] = INCGFX_U32("graphics/pokemon/mewtwo/anim_front.png", ".4bpp.lz");
static const u16 sPic16Pal[] = INCGFX_U16("graphics/pokemon/mewtwo/normal.pal", ".gbapal");
//Rival2 = 16
static const u32 sPic17Gfx[] = INCGFX_U32("graphics/trainers/front_pics/blue2_front_pic.png", ".4bpp.lz");
static const u16 sPic17Pal[] = INCGFX_U16("graphics/trainers/palettes/blue2.pal", ".gbapal");
//Sailor = 17
static const u32 sPic18Gfx[] = INCGFX_U32("graphics/trainers/front_pics/sailor.png", ".4bpp.lz");
static const u16 sPic18Pal[] = INCGFX_U16("graphics/trainers/front_pics/sailor.png", ".gbapal");
//Youngster = 18
static const u32 sPic19Gfx[] = INCGFX_U32("graphics/trainers/front_pics/youngster.png", ".4bpp.lz");
static const u16 sPic19Pal[] = INCGFX_U16("graphics/trainers/front_pics/youngster.png", ".gbapal");
//Engineer = 19
static const u32 sPic20Gfx[] = INCGFX_U32("graphics/trainers/front_pics/engineer_front_pic.png", ".4bpp.lz");
static const u16 sPic20Pal[] = INCGFX_U16("graphics/trainers/palettes/engineer.pal", ".gbapal");
//CueBallNoBike = 20
static const u32 sPic21Gfx[] = INCGFX_U32("graphics/trainers/front_pics/cue_ball_no_bike_front_pic.png", ".4bpp.lz");
static const u16 sPic21Pal[] = INCGFX_U16("graphics/trainers/palettes/cue_ball.pal", ".gbapal");
//Archie = 21
static const u32 sPic22Gfx[] = INCGFX_U32("graphics/trainers/front_pics/aqua_leader_archie.png", ".4bpp.lz");
static const u16 sPic22Pal[] = INCGFX_U16("graphics/trainers/front_pics/aqua_leader_archie.png", ".gbapal");
//Magma M = 22
static const u32 sPic23Gfx[] = INCGFX_U32("graphics/trainers/front_pics/magma_grunt_m.png", ".4bpp.lz");
static const u16 sPic23Pal[] = INCGFX_U16("graphics/trainers/front_pics/magma_grunt_m.png", ".gbapal");
//Magma F = 23
static const u32 sPic24Gfx[] = INCGFX_U32("graphics/trainers/front_pics/magma_grunt_f.png", ".4bpp.lz");
static const u16 sPic24Pal[] = INCGFX_U16("graphics/trainers/front_pics/magma_grunt_f.png", ".gbapal");
//Hex Maniac = 24
static const u32 sPic25Gfx[] = INCGFX_U32("graphics/trainers/front_pics/hex_maniac.png", ".4bpp.lz");
static const u16 sPic25Pal[] = INCGFX_U16("graphics/trainers/front_pics/hex_maniac.png", ".gbapal");
//Juan = 25
static const u32 sPic26Gfx[] = INCGFX_U32("graphics/trainers/front_pics/leader_juan.png", ".4bpp.lz");
static const u16 sPic26Pal[] = INCGFX_U16("graphics/trainers/front_pics/leader_juan.png", ".gbapal");
//Super Nerd = 26
static const u32 sPic27Gfx[] = INCGFX_U32("graphics/trainers/front_pics/super_nerd_front_pic.png", ".4bpp.lz");
static const u16 sPic27Pal[] = INCGFX_U16("graphics/trainers/front_pics/super_nerd_front_pic.png", ".gbapal");
//Brandon = 27
static const u32 sPic28Gfx[] = INCGFX_U32("graphics/trainers/front_pics/pyramid_king_brandon.png", ".4bpp.lz");
static const u16 sPic28Pal[] = INCGFX_U16("graphics/trainers/front_pics/pyramid_king_brandon.png", ".gbapal");
//Lady = 28
static const u32 sPic29Gfx[] = INCGFX_U32("graphics/trainers/front_pics/lady.png", ".4bpp.lz");
static const u16 sPic29Pal[] = INCGFX_U16("graphics/trainers/front_pics/lady.png", ".gbapal");
//Oak = 29
static const u32 sPic30Gfx[] = INCGFX_U32("graphics/trainers/front_pics/professor_oak_front_pic.png", ".4bpp.lz");
static const u16 sPic30Pal[] = INCGFX_U16("graphics/trainers/front_pics/professor_oak_front_pic.png", ".gbapal");
//Granny = 30
static const u32 sPic31Gfx[] = INCGFX_U32("graphics/trainers/front_pics/granny_front_pic.png", ".4bpp.lz");
static const u16 sPic31Pal[] = INCGFX_U16("graphics/trainers/palettes/granny_front_pic.pal", ".gbapal");
//Mew = 31
static const u32 sPic32Gfx[] = INCGFX_U32("graphics/pokemon/mew/anim_front.png", ".4bpp.lz");
static const u16 sPic32Pal[] = INCGFX_U16("graphics/pokemon/mew/normal.pal", ".gbapal");
//News People / Interviewer = 32
static const u32 sPic33Gfx[] = INCGFX_U32("graphics/trainers/front_pics/interviewer.png", ".4bpp.lz");
static const u16 sPic33Pal[] = INCGFX_U16("graphics/trainers/front_pics/interviewer.png", ".gbapal");
//Scott = 33
static const u32 sPic34Gfx[] = INCGFX_U32("graphics/trainers/front_pics/scott.png", ".4bpp.lz");
static const u16 sPic34Pal[] = INCGFX_U16("graphics/trainers/palettes/scott.pal", ".gbapal");
//Misty = 34
static const u32 sPic35Gfx[] = INCGFX_U32("graphics/trainers/front_pics/misty2_front_pic.png", ".4bpp.lz");
static const u16 sPic35Pal[] = INCGFX_U16("graphics/trainers/palettes/misty2.pal", ".gbapal");
//Lenora = 35
static const u32 sPic36Gfx[] = INCGFX_U32("graphics/trainers/front_pics/lenora.png", ".4bpp.lz");
static const u16 sPic36Pal[] = INCGFX_U16("graphics/trainers/palettes/lenora.pal", ".gbapal");
//Cynthia = 36
static const u32 sPic37Gfx[] = INCGFX_U32("graphics/trainers/front_pics/cynthia.png", ".4bpp.lz");
static const u16 sPic37Pal[] = INCGFX_U16("graphics/trainers/palettes/cynthia.pal", ".gbapal");
//Beauty2 = 37
static const u32 sPic38Gfx[] = INCGFX_U32("graphics/trainers/front_pics/beauty2_front_pic.png", ".4bpp.lz");
static const u16 sPic38Pal[] = INCGFX_U16("graphics/trainers/palettes/beauty2.pal", ".gbapal");
//Farmer = 38
static const u32 sPic39Gfx[] = INCGFX_U32("graphics/trainers/front_pics/farmer_m.png", ".4bpp.lz");
static const u16 sPic39Pal[] = INCGFX_U16("graphics/trainers/palettes/farmer_m.pal", ".gbapal");
//Kando = 39
static const u32 sPic40Gfx[] = INCGFX_U32("graphics/trainers/front_pics/kando.png", ".4bpp.lz");
static const u16 sPic40Pal[] = INCGFX_U16("graphics/trainers/palettes/kando.pal", ".gbapal");
//Steven = 40
static const u32 sPic41Gfx[] = INCGFX_U32("graphics/trainers/front_pics/steven.png", ".4bpp.lz");
static const u16 sPic41Pal[] = INCGFX_U16("graphics/trainers/palettes/steven.pal", ".gbapal");
//Rood = 41
static const u32 sPic42Gfx[] = INCGFX_U32("graphics/trainers/front_pics/rood.png", ".4bpp.lz");
static const u16 sPic42Pal[] = INCGFX_U16("graphics/trainers/palettes/rood.pal", ".gbapal");
//Bill = 42
static const u32 sPic43Gfx[] = INCGFX_U32("graphics/trainers/front_pics/bill.png", ".4bpp.lz");
static const u16 sPic43Pal[] = INCGFX_U16("graphics/trainers/palettes/bill.pal", ".gbapal");
//SordwardEtShieldbert = 43
static const u32 sPic44Gfx[] = INCGFX_U32("graphics/trainers/front_pics/sordward_shielbert.png", ".4bpp.lz");
static const u16 sPic44Pal[] = INCGFX_U16("graphics/trainers/palettes/sordward_shielbert.pal", ".gbapal");
//Petrel = 44
static const u32 sPic45Gfx[] = INCGFX_U32("graphics/trainers/front_pics/petrel.png", ".4bpp.lz");
static const u16 sPic45Pal[] = INCGFX_U16("graphics/trainers/palettes/petrel.pal", ".gbapal");
//Orpheus = 45
static const u32 sPic46Gfx[] = INCGFX_U32("graphics/trainers/front_pics/orpheus.png", ".4bpp.lz");
static const u16 sPic46Pal[] = INCGFX_U16("graphics/trainers/palettes/orpheus.pal", ".gbapal");
//Phil = 46
static const u32 sPic47Gfx[] = INCGFX_U32("graphics/trainers/front_pics/phil.png", ".4bpp.lz");
static const u16 sPic47Pal[] = INCGFX_U16("graphics/trainers/palettes/phil.pal", ".gbapal");
//Theseus = 47
static const u32 sPic48Gfx[] = INCGFX_U32("graphics/trainers/front_pics/theseus.png", ".4bpp.lz");
static const u16 sPic48Pal[] = INCGFX_U16("graphics/trainers/palettes/theseus.pal", ".gbapal");
//Nestor = 48
static const u32 sPic49Gfx[] = INCGFX_U32("graphics/trainers/front_pics/nestor.png", ".4bpp.lz");
static const u16 sPic49Pal[] = INCGFX_U16("graphics/trainers/palettes/nestor.pal", ".gbapal");
//Helen = 49
static const u32 sPic50Gfx[] = INCGFX_U32("graphics/trainers/front_pics/helen.png", ".4bpp.lz");
static const u16 sPic50Pal[] = INCGFX_U16("graphics/trainers/palettes/helen.pal", ".gbapal");
//Paris = 50
static const u32 sPic51Gfx[] = INCGFX_U32("graphics/trainers/front_pics/paris.png", ".4bpp.lz");
static const u16 sPic51Pal[] = INCGFX_U16("graphics/trainers/palettes/paris.pal", ".gbapal");
//Silver = 51
static const u32 sPic52Gfx[] = INCGFX_U32("graphics/trainers/front_pics/silver.png", ".4bpp.lz");
static const u16 sPic52Pal[] = INCGFX_U16("graphics/trainers/palettes/silver.pal", ".gbapal");
//Lance = 52
static const u32 sPic53Gfx[] = INCGFX_U32("graphics/trainers/front_pics/lance.png", ".4bpp.lz");
static const u16 sPic53Pal[] = INCGFX_U16("graphics/trainers/palettes/lance.pal", ".gbapal");
//Wally = 53
static const u32 sPic54Gfx[] = INCGFX_U32("graphics/trainers/front_pics/wally.png", ".4bpp.lz");
static const u16 sPic54Pal[] = INCGFX_U16("graphics/trainers/palettes/wally.pal", ".gbapal");
//Sage = 54
static const u32 sPic55Gfx[] = INCGFX_U32("graphics/trainers/front_pics/sage.png", ".4bpp.lz");
static const u16 sPic55Pal[] = INCGFX_U16("graphics/trainers/palettes/sage.pal", ".gbapal");
//Klytaimnestra = 55
static const u32 sPic56Gfx[] = INCGFX_U32("graphics/trainers/front_pics/klytaimnestra.png", ".4bpp.lz");
static const u16 sPic56Pal[] = INCGFX_U16("graphics/trainers/palettes/klytaimnestra.pal", ".gbapal");
//Lucy = 56
static const u32 sPic57Gfx[] = INCGFX_U32("graphics/trainers/front_pics/lucy.png", ".4bpp.lz");
static const u16 sPic57Pal[] = INCGFX_U16("graphics/trainers/palettes/lucy.pal", ".gbapal");
//Agamemnon = 57
static const u32 sPic58Gfx[] = INCGFX_U32("graphics/trainers/front_pics/agamemnon.png", ".4bpp.lz");
static const u16 sPic58Pal[] = INCGFX_U16("graphics/trainers/palettes/agamemnon.pal", ".gbapal");
//Brock = 58 - NOTE: front_pic
static const u32 sPic59Gfx[] = INCGFX_U32("graphics/trainers/front_pics/brock_front_pic.png", ".4bpp.lz");
static const u16 sPic59Pal[] = INCGFX_U16("graphics/trainers/palettes/brock.pal", ".gbapal");
//Agatha = 59 - NOTE: front_pic
static const u32 sPic60Gfx[] = INCGFX_U32("graphics/trainers/front_pics/agatha_front_pic.png", ".4bpp.lz");
static const u16 sPic60Pal[] = INCGFX_U16("graphics/trainers/palettes/agatha.pal", ".gbapal");
//Claire = 60
static const u32 sPic61Gfx[] = INCGFX_U32("graphics/trainers/front_pics/claire.png", ".4bpp.lz");
static const u16 sPic61Pal[] = INCGFX_U16("graphics/trainers/palettes/claire.pal", ".gbapal");
//Tucker = 61 NOTE: dome_ace
static const u32 sPic62Gfx[] = INCGFX_U32("graphics/trainers/front_pics/dome_ace_tucker.png", ".4bpp.lz");
static const u16 sPic62Pal[] = INCGFX_U16("graphics/trainers/front_pics/dome_ace_tucker.png", ".gbapal");
//Wallace2 = 62
static const u32 sPic63Gfx[] = INCGFX_U32("graphics/trainers/front_pics/wallace2.png", ".4bpp.lz");
static const u16 sPic63Pal[] = INCGFX_U16("graphics/trainers/front_pics/wallace2.png", ".gbapal");
//Chuck = 63
static const u32 sPic64Gfx[] = INCGFX_U32("graphics/trainers/front_pics/chuck.png", ".4bpp.lz");
static const u16 sPic64Pal[] = INCGFX_U16("graphics/trainers/front_pics/chuck.png", ".gbapal");
//Avery = 64
static const u32 sPic65Gfx[] = INCGFX_U32("graphics/trainers/front_pics/avery.png", ".4bpp.lz");
static const u16 sPic65Pal[] = INCGFX_U16("graphics/trainers/front_pics/avery.png", ".gbapal");
//Mohn = 65
static const u32 sPic66Gfx[] = INCGFX_U32("graphics/trainers/front_pics/mohn.png", ".4bpp.lz");
static const u16 sPic66Pal[] = INCGFX_U16("graphics/trainers/front_pics/mohn.png", ".gbapal");
//Teucer = 66
static const u32 sPic67Gfx[] = INCGFX_U32("graphics/trainers/front_pics/teucer.png", ".4bpp.lz");
static const u16 sPic67Pal[] = INCGFX_U16("graphics/trainers/front_pics/teucer.png", ".gbapal");
//Blaine2 = 67
static const u32 sPic68Gfx[] = INCGFX_U32("graphics/trainers/front_pics/blaine2.png", ".4bpp.lz");
static const u16 sPic68Pal[] = INCGFX_U16("graphics/trainers/front_pics/blaine2.png", ".gbapal");
//Leon = 68
static const u32 sPic69Gfx[] = INCGFX_U32("graphics/trainers/front_pics/leon.png", ".4bpp.lz");
static const u16 sPic69Pal[] = INCGFX_U16("graphics/trainers/front_pics/leon.png", ".gbapal");
//Jocasta = 69
static const u32 sPic70Gfx[] = INCGFX_U32("graphics/trainers/front_pics/jocasta.png", ".4bpp.lz");
static const u16 sPic70Pal[] = INCGFX_U16("graphics/trainers/front_pics/jocasta.png", ".gbapal");
//Amazon = 70
static const u32 sPic71Gfx[] = INCGFX_U32("graphics/trainers/front_pics/amazon.png", ".4bpp.lz");
static const u16 sPic71Pal[] = INCGFX_U16("graphics/trainers/front_pics/amazon.png", ".gbapal");
//Hippolyta = 71
static const u32 sPic72Gfx[] = INCGFX_U32("graphics/trainers/front_pics/hippolyta.png", ".4bpp.lz");
static const u16 sPic72Pal[] = INCGFX_U16("graphics/trainers/front_pics/hippolyta.png", ".gbapal");
//Trojan = 72
static const u32 sPic73Gfx[] = INCGFX_U32("graphics/trainers/front_pics/trojan.png", ".4bpp.lz");
static const u16 sPic73Pal[] = INCGFX_U16("graphics/trainers/front_pics/trojan.png", ".gbapal");
//Troilus = 73
static const u32 sPic74Gfx[] = INCGFX_U32("graphics/trainers/front_pics/troilus.png", ".4bpp.lz");
static const u16 sPic74Pal[] = INCGFX_U16("graphics/trainers/front_pics/troilus.png", ".gbapal");
//Cressida = 74
static const u32 sPic75Gfx[] = INCGFX_U32("graphics/trainers/front_pics/cressida.png", ".4bpp.lz");
static const u16 sPic75Pal[] = INCGFX_U16("graphics/trainers/front_pics/cressida.png", ".gbapal");
//Spenser = 75 //NOTE: palace_maven
static const u32 sPic76Gfx[] = INCGFX_U32("graphics/trainers/front_pics/palace_maven_spenser.png", ".4bpp.lz");
static const u16 sPic76Pal[] = INCGFX_U16("graphics/trainers/front_pics/palace_maven_spenser.png", ".gbapal");
//Kimono Girl = 76
static const u32 sPic77Gfx[] = INCGFX_U32("graphics/trainers/front_pics/kimono_girl.png", ".4bpp.lz");
static const u16 sPic77Pal[] = INCGFX_U16("graphics/trainers/front_pics/kimono_girl.png", ".gbapal");
//Priam = 77
static const u32 sPic78Gfx[] = INCGFX_U32("graphics/trainers/front_pics/priam.png", ".4bpp.lz");
static const u16 sPic78Pal[] = INCGFX_U16("graphics/trainers/front_pics/priam.png", ".gbapal");
//Karen = 78
static const u32 sPic79Gfx[] = INCGFX_U32("graphics/trainers/front_pics/karen.png", ".4bpp.lz");
static const u16 sPic79Pal[] = INCGFX_U16("graphics/trainers/front_pics/karen.png", ".gbapal");
//Bruno = 79
static const u32 sPic80Gfx[] = INCGFX_U32("graphics/trainers/front_pics/bruno.png", ".4bpp.lz");
static const u16 sPic80Pal[] = INCGFX_U16("graphics/trainers/front_pics/bruno.png", ".gbapal");
//Drayden = 80
static const u32 sPic81Gfx[] = INCGFX_U32("graphics/trainers/front_pics/drayden.png", ".4bpp.lz");
static const u16 sPic81Pal[] = INCGFX_U16("graphics/trainers/front_pics/drayden.png", ".gbapal");
//Ghetsis = 81
static const u32 sPic82Gfx[] = INCGFX_U32("graphics/trainers/front_pics/ghetsis.png", ".4bpp.lz");
static const u16 sPic82Pal[] = INCGFX_U16("graphics/trainers/front_pics/ghetsis.png", ".gbapal");
//Olympia = 82
static const u32 sPic83Gfx[] = INCGFX_U32("graphics/trainers/front_pics/olympia.png", ".4bpp.lz");
static const u16 sPic83Pal[] = INCGFX_U16("graphics/trainers/front_pics/olympia.png", ".gbapal");
//Trivis Map1 = 83
static const u32 sPic84Gfx[] = INCGFX_U32("graphics/misc/trivis_map1.png", ".4bpp.lz");
static const u16 sPic84Pal[] = INCGFX_U16("graphics/misc/trivis_map.pal", ".gbapal");
//Trivis Map2 = 84
static const u32 sPic85Gfx[] = INCGFX_U32("graphics/misc/trivis_map2.png", ".4bpp.lz");
static const u16 sPic85Pal[] = INCGFX_U16("graphics/misc/trivis_map.pal", ".gbapal");
//Trivis Map3 = 85
static const u32 sPic86Gfx[] = INCGFX_U32("graphics/misc/trivis_map3.png", ".4bpp.lz");
static const u16 sPic86Pal[] = INCGFX_U16("graphics/misc/trivis_map.pal", ".gbapal");
//Ganondorf = 86
static const u32 sPic87Gfx[] = INCGFX_U32("graphics/trainers/front_pics/ganondorf.png", ".4bpp.lz");
static const u16 sPic87Pal[] = INCGFX_U16("graphics/trainers/front_pics/ganondorf.png", ".gbapal");
//Sheik = 87
static const u32 sPic88Gfx[] = INCGFX_U32("graphics/trainers/front_pics/sheik.png", ".4bpp.lz");
static const u16 sPic88Pal[] = INCGFX_U16("graphics/trainers/front_pics/sheik.png", ".gbapal");
//Zelda = 88
static const u32 sPic89Gfx[] = INCGFX_U32("graphics/trainers/front_pics/zelda.png", ".4bpp.lz");
static const u16 sPic89Pal[] = INCGFX_U16("graphics/trainers/front_pics/zelda.png", ".gbapal");
//Slowking = 89
static const u32 sPic90Gfx[] = INCGFX_U32("graphics/pokemon/slowking/anim_front.png", ".4bpp.lz");
static const u16 sPic90Pal[] = INCGFX_U16("graphics/pokemon/slowking/normal.pal", ".gbapal");
//Sailor2 = 90
static const u32 sPic91Gfx[] = INCGFX_U32("graphics/trainers/front_pics/sailor2_front_pic.png", ".4bpp.lz");
static const u16 sPic91Pal[] = INCGFX_U16("graphics/trainers/palettes/sailor2.pal", ".gbapal");
//Mom = 91
static const u32 sPic92Gfx[] = INCGFX_U32("graphics/trainers/front_pics/mom.png", ".4bpp.lz");
static const u16 sPic92Pal[] = INCGFX_U16("graphics/trainers/palettes/mom.pal", ".gbapal");
//Fisherman = 92
static const u32 sPic93Gfx[] = INCGFX_U32("graphics/trainers/front_pics/fisherman.png", ".4bpp.lz");
static const u16 sPic93Pal[] = INCGFX_U16("graphics/trainers/front_pics/fisherman.png", ".gbapal");
//Teddiursa = 93
static const u32 sPic94Gfx[] = INCGFX_U32("graphics/pokemon/teddiursa/anim_front.png", ".4bpp.lz");
static const u16 sPic94Pal[] = INCGFX_U16("graphics/pokemon/teddiursa/normal.pal", ".gbapal");
//School Kid F = 94
static const u32 sPic95Gfx[] = INCGFX_U32("graphics/trainers/front_pics/school_kid_f.png", ".4bpp.lz");
static const u16 sPic95Pal[] = INCGFX_U16("graphics/trainers/front_pics/school_kid_f.png", ".gbapal");
//Brawly = 95
static const u32 sPic96Gfx[] = INCGFX_U32("graphics/trainers/front_pics/leader_brawly.png", ".4bpp.lz");
static const u16 sPic96Pal[] = INCGFX_U16("graphics/trainers/front_pics/leader_brawly.png", ".gbapal");
//Roxanne = 96
static const u32 sPic97Gfx[] = INCGFX_U32("graphics/trainers/front_pics/leader_roxanne.png", ".4bpp.lz");
static const u16 sPic97Pal[] = INCGFX_U16("graphics/trainers/front_pics/leader_roxanne.png", ".gbapal");
//Butler = 97
static const u32 sPic98Gfx[] = INCGFX_U32("graphics/trainers/front_pics/butler.png", ".4bpp.lz");
static const u16 sPic98Pal[] = INCGFX_U16("graphics/trainers/front_pics/butler.png", ".gbapal");

/* And this is an example script.


FieldPicExample_2pics:
	load_field_pic 0, 190, 98, VAR_0x8008
	load_field_pic 1, 32, 112, VAR_0x8009
	msgbox EverGrandeCity_PokemonLeague_1F_Text_229787, MSGBOX_DEFAULT
	destroy_field_pic 0, VAR_0x8008
	destroy_field_pic 1, VAR_0x8009
	return

    @ Some arguments can be omitted
FieldPicExample_1pic:
	load_field_pic 0, 190, 98
	msgbox EverGrandeCity_PokemonLeague_1F_Text_229787, MSGBOX_DEFAULT
	destroy_field_pic 0
	return

*/

static const struct Pic sPics[] =
{
	//Alteria
    {sPic1Gfx, sPic1Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64), sAnims},
	//Duck
    {sPic2Gfx, sPic2Pal, SPRITE_SHAPE(16x16), SPRITE_SIZE(16x16)},
	//Gma shit
    {sPic3Gfx, sPic3Pal, SPRITE_SHAPE(16x32), SPRITE_SIZE(16x32)},
	//Blue - Chad Pose
    {sPic4Gfx, sPic4Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Leaf
    {sPic5Gfx, sPic5Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Leafs Dad Triathlete
    {sPic6Gfx, sPic6Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},	
	//SAGE
    {sPic7Gfx, sPic7Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Blaine
    {sPic8Gfx, sPic8Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Indy = Noland
    {sPic9Gfx, sPic9Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Maxie
    {sPic10Gfx, sPic10Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Gio
    {sPic11Gfx, sPic11Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Mewtwo Armor
	{sPic12Gfx, sPic12Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Cicero
    {sPic13Gfx, sPic13Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Soldier
    {sPic14Gfx, sPic14Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Lt Surge
    {sPic15Gfx, sPic15Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Mewtwo
    {sPic16Gfx, sPic16Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//BLUE2 - Manic Pose
    {sPic17Gfx, sPic17Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Sailor
    {sPic18Gfx, sPic18Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Youngster
    {sPic19Gfx, sPic19Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Engineer
    {sPic20Gfx, sPic20Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Cue Ball No Bike
    {sPic21Gfx, sPic21Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Archie
    {sPic22Gfx, sPic22Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Magma M
    {sPic23Gfx, sPic23Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Magam F
    {sPic24Gfx, sPic24Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Hex Maniac
    {sPic25Gfx, sPic25Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Juan
    {sPic26Gfx, sPic26Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Super Nerd
    {sPic27Gfx, sPic27Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//BrandOn
    {sPic28Gfx, sPic28Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Lady
    {sPic29Gfx, sPic29Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Oak
    {sPic30Gfx, sPic30Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Granny
    {sPic31Gfx, sPic31Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Mew
    {sPic32Gfx, sPic32Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Interviewer 
    {sPic33Gfx, sPic33Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Scott 
    {sPic34Gfx, sPic34Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Misty
    {sPic35Gfx, sPic35Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Lenora
    {sPic36Gfx, sPic36Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Cynthia
    {sPic37Gfx, sPic37Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Beauty2
    {sPic38Gfx, sPic38Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Farmer
    {sPic39Gfx, sPic39Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Kando
    {sPic40Gfx, sPic40Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Steven
    {sPic41Gfx, sPic41Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Rood
    {sPic42Gfx, sPic42Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Bill
    {sPic43Gfx, sPic43Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//SordwardEtShieldbert
    {sPic44Gfx, sPic44Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Petrel
    {sPic45Gfx, sPic45Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Orpheus
    {sPic46Gfx, sPic46Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Phil
    {sPic47Gfx, sPic47Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Theseus
    {sPic48Gfx, sPic48Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Nestor
    {sPic49Gfx, sPic49Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Helen
    {sPic50Gfx, sPic50Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Paris
    {sPic51Gfx, sPic51Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Silver
    {sPic52Gfx, sPic52Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Lance
    {sPic53Gfx, sPic53Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Wally
    {sPic54Gfx, sPic54Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Sage
    {sPic55Gfx, sPic55Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Klytaimnestra
    {sPic56Gfx, sPic56Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Lucy
    {sPic57Gfx, sPic57Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Agamemnon
    {sPic58Gfx, sPic58Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Brock
    {sPic59Gfx, sPic59Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Agatha
    {sPic60Gfx, sPic60Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Claire
    {sPic61Gfx, sPic61Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Tucker
    {sPic62Gfx, sPic62Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Wallace2
    {sPic63Gfx, sPic63Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Chuck
    {sPic64Gfx, sPic64Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Avery
    {sPic65Gfx, sPic65Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Mohn
    {sPic66Gfx, sPic66Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Teucer
    {sPic67Gfx, sPic67Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Blaine2
    {sPic68Gfx, sPic68Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Leon
    {sPic69Gfx, sPic69Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Jocasta
    {sPic70Gfx, sPic70Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Amazon
    {sPic71Gfx, sPic71Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Hippolyta
    {sPic72Gfx, sPic72Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Trojan
    {sPic73Gfx, sPic73Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Troilus
    {sPic74Gfx, sPic74Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Cressida
    {sPic75Gfx, sPic75Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Spenser
    {sPic76Gfx, sPic76Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Kimono Girl
    {sPic77Gfx, sPic77Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Priam
    {sPic78Gfx, sPic78Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Karen
    {sPic79Gfx, sPic79Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Bruno
    {sPic80Gfx, sPic80Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Drayden
    {sPic81Gfx, sPic81Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Ghetsis
    {sPic82Gfx, sPic82Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Olympia
    {sPic83Gfx, sPic83Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Trivis Map 1
    {sPic84Gfx, sPic84Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Trivis Map 2
    {sPic85Gfx, sPic85Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Trivis Map 3
    {sPic86Gfx, sPic86Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Ganondorf
    {sPic87Gfx, sPic87Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Sheik
    {sPic88Gfx, sPic88Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Zelda
    {sPic89Gfx, sPic89Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Slowking
    {sPic90Gfx, sPic90Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Sailor2
    {sPic91Gfx, sPic91Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Mom
    {sPic92Gfx, sPic92Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Fisherman
    {sPic93Gfx, sPic93Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Teddiursa
    {sPic94Gfx, sPic94Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//School Kid F
    {sPic95Gfx, sPic95Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Brawly
    {sPic96Gfx, sPic96Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Roxanne
    {sPic97Gfx, sPic97Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
	//Butler
    {sPic98Gfx, sPic98Pal, SPRITE_SHAPE(64x64), SPRITE_SIZE(64x64)},
};

static EWRAM_DATA u8 sLastPicId = 0;

void LoadFieldPic(void)
{
    struct CompressedSpriteSheet sheet;
    struct SpritePalette palSheet;
    struct SpriteTemplate spriteTempl;
    struct OamData oam = {0};
    u32 id = VarGet(gSpecialVar_0x8004);
    s16 x = (s16)(VarGet(gSpecialVar_0x8005));
    s16 y = (s16)(VarGet(gSpecialVar_0x8006));

    gSpecialVar_Result = 0xFF;

    if (id >= ARRAY_COUNT(sPics))
        return;

    if (GetSpriteTileStartByTag(TAG_PIC + id) == 0xFFFF)
    {
        const u8 *gfxPtr = (const u8*)(sPics[id].gfx); // To get the size, the pointer needs to be casted to u8.

        sheet.tag = TAG_PIC + id;
        sheet.data = sPics[id].gfx;
        sheet.size = (gfxPtr[3] << 16) | (gfxPtr[2] << 8) | gfxPtr[1];

        LoadCompressedSpriteSheet(&sheet);
    }

    if (IndexOfSpritePaletteTag(TAG_PIC + id) == 0xFF)
    {
        palSheet.tag = PIC_PAL_TAG(id);
        palSheet.data = sPics[id].pal;

        LoadSpritePalette(&palSheet);
    }

    oam.size = sPics[id].size;
    oam.shape = sPics[id].shape;
    oam.priority = 1;

    spriteTempl = gDummySpriteTemplate;
    spriteTempl.oam = &oam;
	spriteTempl.tileTag = TAG_PIC + id;
    spriteTempl.paletteTag =  PIC_PAL_TAG(id);
    if (sPics[id].callback)
        spriteTempl.callback = sPics[id].callback;
    if (sPics[id].anims)
        spriteTempl.anims = sPics[id].anims;

    sLastPicId = CreateSprite(&spriteTempl, x, y, 0);
    if (sLastPicId == MAX_SPRITES)
        return;

    gSpecialVar_Result = sLastPicId;
}

void HideFieldPic(void)
{
    u32 spriteId = VarGet(gSpecialVar_0x8004);

    if (spriteId == 0xFF)
        gSprites[sLastPicId].invisible = TRUE;
    else
        gSprites[spriteId].invisible = TRUE;
}

void ShowFieldPic(void)
{
    u32 spriteId = VarGet(gSpecialVar_0x8004);

    if (spriteId == 0xFF)
        gSprites[sLastPicId].invisible = FALSE;
    else
        gSprites[spriteId].invisible = FALSE;
}

void ChangeFieldPicFrame(void)
{
    u32 num = VarGet(gSpecialVar_0x8004);
    u32 spriteId = VarGet(gSpecialVar_0x8005);

    if (spriteId == 0xFF)
        StartSpriteAnim(&gSprites[sLastPicId], num);
    else
        StartSpriteAnim(&gSprites[spriteId], num);
}

void DestroyFieldPic(void)
{
    u32 id = VarGet(gSpecialVar_0x8004);
    u32 spriteId = VarGet(gSpecialVar_0x8005);

    if (spriteId == 0xFF)
        DestroySprite(&gSprites[sLastPicId]);
    else
        DestroySprite(&gSprites[spriteId]);

    if (id != 0xFF)
    {
        FreeSpritePaletteByTag(PIC_PAL_TAG(id));
        FreeSpriteTilesByTag(TAG_PIC + id);
    }
}
