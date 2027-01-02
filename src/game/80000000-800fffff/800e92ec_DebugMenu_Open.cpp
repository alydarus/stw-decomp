/* 800e92ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugMenu_Open; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


struct Colour3 { u8 r, g, b; };
struct Colour4 { u8 r, g, b, a; };
struct Light { Colour3 sun; Colour3 ambient; Colour4 shadow; int fog; Colour4 fogColour; };
struct Scene { V4 pos; V4 target; Light light; };
class Named { public: virtual char *name(); };
struct EntityManager { Named **sections; u32 section_count; int x8; int xc; };
struct LevelName { int x0; char text[1]; };
struct LevelList { char p[0x50]; LevelName *names[0x20]; u32 count; };
struct Checkpoint { char p[0x18]; int number; };
struct ActiveCharacters { char p[8]; Character *characters; };
struct GameSettings { char p[0x28]; u8 difficulty; };
/* numbers of some items of the menu; all the texts stand in 800e9d48 */
enum {
    ITEM_HARD = 0x1b, ITEM_NORMAL = 0x1c, ITEM_MODERATE = 0x1d, ITEM_EASY = 0x1e, ITEM_ONE_HIT_KILLS = 0x2b, ITEM_UNTARGETTABLE = 0x3a,
    ITEM_UNTARGETTABLE_2 = 0x4c, ITEM_CROSS_ON_BONE = 0x71,
    ITEM_FOG = 0x77, ITEM_FOG_R = 0x78, ITEM_FOG_G = 0x79, ITEM_FOG_B = 0x7a, ITEM_FOG_A = 0x7b, ITEM_SUN_POS_X = 0x7c,
    ITEM_SUN_POS_Y = 0x7d, ITEM_SUN_POS_Z = 0x7e, ITEM_SUN_TARGET_X = 0x7f, ITEM_SUN_TARGET_Y = 0x80, ITEM_SUN_TARGET_Z = 0x81,
    ITEM_SUN_R = 0x82, ITEM_SUN_G = 0x83, ITEM_SUN_B = 0x84, ITEM_AMBIENT_R = 0x85, ITEM_AMBIENT_G = 0x86, ITEM_AMBIENT_B = 0x87,
    ITEM_SHADOW_R = 0x88, ITEM_SHADOW_G = 0x89, ITEM_SHADOW_B = 0x8a, ITEM_SHADOW_A = 0x8b, ITEM_CLOUD_HEIGHT = 0x8c,
    ITEM_CLOUD_SCALE = 0x8d,
    ITEM_CHECKPOINT = 0xe6, FIRST_MASTER = 0x10c, END_OF_MASTERS = 0x120, SECTIONS_PAGE = 0x122, LEVELS_PAGE = 0x144, END_OF_ITEMS = 0x166,
    VALUE = 13 /* the column where the number of a value stands */
};
struct DebugMenu {
    char p0[0x28]; u8 on[0x7b0 - 0x28]; u32 first_spawn; char p7b4[4]; u32 entity_count; u32 section_count; char p7c0[0x7c8 - 0x7c0]; int bone;    /* on: one byte for each item of 8031d160 */
};
struct DebugMenuFlags { char p0[0xf2]; u8 entity_log; char pf3[0x795 - 0xf3]; u8 ready; u8 open; u8 wanted; u8 redraw;    /* redraw: 800e9d48 */ };
extern "C" {
extern char D_8031d160[][64];
extern char D_802f9f40[];
extern char D_8031cd20[][0x1f];
extern EntityManager D_8035b330;
extern LevelList D_80361984;
extern char D_8038d9e0[];
extern char D_803d837c[];
extern ActiveCharacters D_80358f58;
extern GameSettings D_803a7b14;
extern Checkpoint *sda_m6030;
f32 sda_m7020;
f32 sda_m7e50 = 1.0f;
void SceneLighting_DisableBlur(void *);
u8 EntityManager_get_entity_log(EntityManager *);
u32 EntityManager_get_scripted_master_count(EntityManager *);
Named *EntityManager_get_scripted_master(EntityManager *, u32);
u8 Entity_is_enabled_with_parents(Named *);
void SceneLightingState_GetCurrent(Scene *, void *);
u16 battle_damage_table_damage(int, int);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, u32);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9f40
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fa0eb */
static const char *earlierText[19] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
    "+",
    "-",
    "*",
    "/",
    "%d",
    "%f",
    "%.02f",
    "%.03f",
    "",
    "Back",
    "checkpoint: %d",
    "No checkpoint",
    "Cross on Bone '%s' (%d)",
};
static inline void CopyText(char *d, const char *s) {
    while ((*d++ = *s++) != 0) {
    }
}
/* Brings the texts and check marks of the debug menu up to date when it is opened: sections and levels to go to, the light of the scene, the masters of the level,
 * the difficulty and the cheats that can be read from the game. The first call only notes that the menu is wanted. */
extern "C" void Build__9DebugMenuFv(DebugMenu *menu) {
    DebugMenuFlags *flags = (DebugMenuFlags *)menu;
    flags->wanted = 1;
    if (flags->ready == 0) {
        flags->ready = 1;
    } else {
        u32 item;
        Named *master;
        u32 number;
        char *text;
        u32 i;
        u32 n;
        Scene current;
        Scene shown;
        f32 sunX, sunY, sunZ, targetX, targetY, targetZ;
        SceneLighting_DisableBlur(D_8038d9e0);
        flags->entity_log = EntityManager_get_entity_log(&D_8035b330);
        menu->entity_count = D_8035b330.section_count;
        menu->section_count = D_80361984.count;
        for (i = SECTIONS_PAGE; i < END_OF_ITEMS; i++) strcpy(D_8031d160[i], "");
        CopyText(D_8031d160[SECTIONS_PAGE], "Back");
        CopyText(D_8031d160[LEVELS_PAGE], "Back");
        if (sda_m6030 != 0) {
            sprintf(D_8031d160[ITEM_CHECKPOINT], "checkpoint: %d", sda_m6030->number);
        } else {
            CopyText(D_8031d160[ITEM_CHECKPOINT], "No checkpoint");
        }
        /* the pages "Section" and "Load Level" */
        for (n = 0; n < menu->entity_count; n++) CopyText(D_8031d160[n + SECTIONS_PAGE + 1], D_8035b330.sections[n]->name());
        for (i = 0; i < menu->section_count; i++) CopyText(D_8031d160[i + LEVELS_PAGE + 1], D_80361984.names[i]->text);
        /* the light of the level; Y and Z are shown the other way round */
        SceneLightingState_GetCurrent(&current, D_803d837c);
        sunX = current.pos.x;
        sunY = current.pos.y;
        sunZ = current.pos.z;
        targetX = current.target.x;
        targetY = current.target.y;
        targetZ = current.target.z;
        shown.light = current.light;
        sprintf(D_8031d160[ITEM_FOG] + VALUE, "%d", shown.light.fog);
        sprintf(D_8031d160[ITEM_FOG_R] + VALUE, "%d", shown.light.fogColour.r);
        sprintf(D_8031d160[ITEM_FOG_G] + VALUE, "%d", shown.light.fogColour.g);
        sprintf(D_8031d160[ITEM_FOG_B] + VALUE, "%d", shown.light.fogColour.b);
        sprintf(D_8031d160[ITEM_FOG_A] + VALUE, "%d", shown.light.fogColour.a);
        sprintf(D_8031d160[ITEM_SUN_POS_X] + VALUE, "%f", sunX);
        sprintf(D_8031d160[ITEM_SUN_POS_Y] + VALUE, "%f", sunZ);
        sprintf(D_8031d160[ITEM_SUN_POS_Z] + VALUE, "%f", sunY);
        sprintf(D_8031d160[ITEM_SUN_TARGET_X] + VALUE, "%f", targetX);
        sprintf(D_8031d160[ITEM_SUN_TARGET_Y] + VALUE, "%f", targetZ);
        sprintf(D_8031d160[ITEM_SUN_TARGET_Z] + VALUE, "%f", targetY);
        sprintf(D_8031d160[ITEM_SUN_R] + VALUE, "%d", shown.light.sun.r);
        sprintf(D_8031d160[ITEM_SUN_G] + VALUE, "%d", shown.light.sun.g);
        sprintf(D_8031d160[ITEM_SUN_B] + VALUE, "%d", shown.light.sun.b);
        sprintf(D_8031d160[ITEM_AMBIENT_R] + VALUE, "%d", shown.light.ambient.r);
        sprintf(D_8031d160[ITEM_AMBIENT_G] + VALUE, "%d", shown.light.ambient.g);
        sprintf(D_8031d160[ITEM_AMBIENT_B] + VALUE, "%d", shown.light.ambient.b);
        sprintf(D_8031d160[ITEM_SHADOW_R] + VALUE, "%d", shown.light.shadow.r);
        sprintf(D_8031d160[ITEM_SHADOW_G] + VALUE, "%d", shown.light.shadow.g);
        sprintf(D_8031d160[ITEM_SHADOW_B] + VALUE, "%d", shown.light.shadow.b);
        sprintf(D_8031d160[ITEM_SHADOW_A] + VALUE, "%d", shown.light.shadow.a);
        sprintf(D_8031d160[ITEM_CLOUD_HEIGHT] + VALUE, "%.02f", sda_m7020);
        sprintf(D_8031d160[ITEM_CLOUD_SCALE] + VALUE, "%.03f", sda_m7e50);
        /* one page of the masters, from first_spawn on */
        number = menu->first_spawn;
        for (item = FIRST_MASTER; item < END_OF_MASTERS && number < EntityManager_get_scripted_master_count(&D_8035b330); item++) {
            master = EntityManager_get_scripted_master(&D_8035b330, number++);
            strncpy(text = D_8031d160[item], master->name(), 40);
            text[40] = 0;
            menu->on[item] = Entity_is_enabled_with_parents(master);
        }
        for (; item < END_OF_MASTERS; item++) {
            strcpy(D_8031d160[item], "");
            menu->on[item] = 0;
        }
        for (i = 0; i < 0x14; i++) {
        }
        for (i = 0x1b; i < 0x1f; i++) menu->on[i] = 0;
        if (D_803a7b14.difficulty == 0) {
            menu->on[ITEM_EASY] = 1;
        } else if (D_803a7b14.difficulty == 1) {
            menu->on[ITEM_MODERATE] = 1;
        } else if (D_803a7b14.difficulty == 2) {
            menu->on[ITEM_NORMAL] = 1;
        } else {
            menu->on[ITEM_HARD] = 1;
        }
        if (battle_damage_table_damage(0, 0x31) > 500) {
            menu->on[ITEM_ONE_HIT_KILLS] = 1;
        } else {
            menu->on[ITEM_ONE_HIT_KILLS] = 0;
        }
        {
            /* untargettable: flags b1 and b2 of health.flags42 are not both set */
            u8 untargettable = 0;
            if (!D_80358f58.characters->health.flags42.b1 || !D_80358f58.characters->health.flags42.b2) untargettable = 1;
            menu->on[ITEM_UNTARGETTABLE] = untargettable;
        }
        menu->on[ITEM_UNTARGETTABLE_2] = menu->on[ITEM_UNTARGETTABLE];
        menu->bone = 0;
        sprintf(D_8031d160[ITEM_CROSS_ON_BONE], "Cross on Bone '%s' (%d)", D_8031cd20[menu->bone], menu->bone);
        flags->redraw = 1;
    }
}
