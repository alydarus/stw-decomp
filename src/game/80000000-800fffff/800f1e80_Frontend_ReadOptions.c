/* 800f1e80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_ReadOptions */
#include "match/ctx.h"
/* Reads the controller set-up of profile o into the global table: option bytes by id, then the 7 high scores
   (three letters of the name at 0x53, the level at 0x4c; 800f21b8 shows them). The table is stored through setters with an unsigned index: the DOL keeps
   the row apart from the option number (mr r26, r27 at 0x800f2034). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    char p0[0xbc];
    u8 sfxVolume;
    char pbd[0xf];
    u8 speechVolume;
    char pcd[0xf];
    u8 musicVolume;
    char pdd[0xf];
    u8 cutsceneVolume;
    char ped[0x1f];
    u8 tvSystem;
    char p10d[0xf];
    u8 progressive;
    char p11d[0xf];
    u8 xOffset;
    char p12d[0xf];
    u8 yOffset;    /* 800f21b8 */
} S;
typedef struct { char p0[0xa8]; S *screen; } O;
typedef struct {
    char p0[0x18];
    u8 max_level;
    char p19[7];
    u8 sfxVolume, musicVolume, speechVolume, cutsceneVolume;
    u16 xOffset, yOffset;
    u8 subtitles, tutorial, camera_axes, aim_inverted, vibration;    /* 800d6060 */
    char p2d[0x1f];
    u8 high_score_levels[7];
    u8 high_score_names[0x15];
    u8 max_arena;
    u8 master_options[0x19];    /* 8006b3f4 */
    u8 gallery_pages[0x2a];     /* pages of the gallery, three secrets a level (8017896c); the menu script calls 88.. gallery_page_01.. */
    u8 level_secrets[0xe];      /* all secrets of a level found; 130.. are level_secrets_01.. there */
} G;
extern G D_803a7ed0;
extern u8 sda_m78f4;
extern u8 sda_m78f3;
extern int sda_m6ff8;
extern u8 sda_m6ff3;
u8 Frontend_GetFakeInt(O *o, int k);
u8 Frontend_GetFakeBool(O *o, int k);
u8 *HighScoreNames_At(u8 *a, int i);
u8 *HighScoreLevels_At(u8 *a, int i);
u8 *MasterOptions_At(u8 *a, int i);
u8 *GalleryPages_At(u8 *a, int i);
u8 *LevelSecrets_At(u8 *a, int i);
static inline void setName(unsigned int row, int n, u8 v) { HighScoreNames_At(D_803a7ed0.high_score_names, row)[n] = v; }
static inline void setLevel(unsigned int row, u8 v) { HighScoreLevels_At(D_803a7ed0.high_score_levels, row)[0] = v; }
static inline void setA(unsigned int i, u8 v) { *MasterOptions_At(D_803a7ed0.master_options, i) = v; }
static inline void setB(unsigned int i, u8 v) { *GalleryPages_At(D_803a7ed0.gallery_pages, i) = v; }
static inline void setC(unsigned int i, u8 v) { *LevelSecrets_At(D_803a7ed0.level_secrets, i) = v; }
/* numbers of the front end's integers: names of the menu script (fe_main.pak, "INT <name> <start> <number>") */
enum {
    MAXLEVEL = 0x15, MAXARENA = 0x16,
    HOPLITE_SQUAD = 0x1a,           /* the first of the 25 master options, up to ARROWS_3 */
    HIGHSCORE_1_FIRST = 0x33, HIGHSCORE_1_MIDDLE = 0x3a, HIGHSCORE_1_LAST = 0x41, HIGHSCORE_1_ARENA = 0x48,    /* seven of each */
    INT_LANGUAGE = 0x50, INT_SUBTITLE = 0x52, INT_TUTORIAL = 0x53, INT_GAME_CAM = 0x54, INT_BALLISTA_CAM = 0x55, INT_VIBRATION = 0x56,
    GALLERY_PAGE_01 = 0x58, LEVEL_SECRETS_01 = 0x82
};
void Frontend_ReadOptions(O *o) {
    u8 i;
    u8 j;
    u8 k;
    u8 m;
    D_803a7ed0.max_level = Frontend_GetFakeInt(o, MAXLEVEL);
    D_803a7ed0.max_arena = Frontend_GetFakeInt(o, MAXARENA);
    D_803a7ed0.sfxVolume = o->screen->sfxVolume;
    D_803a7ed0.musicVolume = o->screen->musicVolume;
    D_803a7ed0.speechVolume = o->screen->speechVolume;
    D_803a7ed0.cutsceneVolume = o->screen->cutsceneVolume;
    D_803a7ed0.xOffset = 10 - o->screen->xOffset;
    D_803a7ed0.yOffset = 10 - o->screen->yOffset;
    sda_m78f4 = o->screen->tvSystem;
    sda_m78f3 = o->screen->progressive;
    switch (Frontend_GetFakeInt(o, INT_LANGUAGE)) {
    case 1: sda_m6ff8 = 1; break;
    case 2: sda_m6ff8 = 2; break;
    case 3: sda_m6ff8 = 3; break;
    case 4: sda_m6ff8 = 4; break;
    case 5: sda_m6ff8 = 5; break;
    case 6: sda_m6ff8 = 6; break;
    case 7: sda_m6ff8 = 7; break;
    case 0:
    default: sda_m6ff8 = 0; break;
    }
    D_803a7ed0.subtitles = Frontend_GetFakeInt(o, INT_SUBTITLE);
    D_803a7ed0.tutorial = Frontend_GetFakeInt(o, INT_TUTORIAL);
    D_803a7ed0.camera_axes = Frontend_GetFakeInt(o, INT_GAME_CAM);
    D_803a7ed0.aim_inverted = Frontend_GetFakeInt(o, INT_BALLISTA_CAM);
    D_803a7ed0.vibration = Frontend_GetFakeInt(o, INT_VIBRATION);
    for (i = 0; i < 7; i++) {
        setName(i, 0, Frontend_GetFakeInt(o, HIGHSCORE_1_FIRST + i));
        setName(i, 1, Frontend_GetFakeInt(o, HIGHSCORE_1_MIDDLE + i));
        setName(i, 2, Frontend_GetFakeInt(o, HIGHSCORE_1_LAST + i));
        setLevel(i, Frontend_GetFakeInt(o, HIGHSCORE_1_ARENA + i));
    }
    sda_m6ff3 = Frontend_GetFakeBool(o, 5);
    for (j = 0; j < 0x19; j++) setA(j, Frontend_GetFakeInt(o, HOPLITE_SQUAD + j));
    for (k = 0; k < 0x2a; k++) setB(k, Frontend_GetFakeInt(o, GALLERY_PAGE_01 + k));
    for (m = 0; m < 0xe; m++) setC(m, Frontend_GetFakeInt(o, LEVEL_SECRETS_01 + m));
}


