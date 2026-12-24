/* 800f21b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_ShowOptions; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80109238-801095e8 maps the nine int_* script names to +0xb8..+0x138. 800f1e80 saves the same volume and offset fields. Frontend::screen is at +0xa8 (800ee928) and scaleY at +0xb4 (800f3950). */
//CPP
#include "match/ctx.h"

/* 800f23f4 keeps the unsigned row index separate from the option number. */
typedef unsigned char u8;
typedef short s16;
typedef float f32;

struct FakeInt {
    char *name;
    u8 value;
    int key;
    virtual void Set(u8);
};
struct MenuScreen {
    char p0[0xb8];
    FakeInt sfxVolume, speechVolume, musicVolume, cutsceneVolume;
    FakeInt soundSystem, tvSystem, progressive;
    FakeInt xOffset, yOffset;
};
struct Frontend {
    char p0[0xa8];
    MenuScreen *screen;
    char pac[0xb4 - 0xac];
    f32 scaleY;
};
struct G {
    char p0[0x18]; u8 max_level; char p19[0x20 - 0x19]; u8 sfxVolume, musicVolume, speechVolume, cutsceneVolume; s16 xOffset, yOffset; u8 subtitles, tutorial, camera_axes, aim_inverted, vibration;
    char p2d[0x30 - 0x2d]; char high_scores[0x4c - 0x30]; char high_score_levels[0x53 - 0x4c]; char high_score_names[0x68 - 0x53]; u8 max_arena; char master_options[0x82 - 0x69];
    char gallery_pages[0xac - 0x82]; char level_secrets[0x10];
};
extern "C" {
extern G D_803a7ed0;
extern u8 sda_m78f4;
extern u8 sda_m78f3;
extern int sda_m6ff8;
extern int sda_m700c;
extern u8 sda_m7008;
extern u8 sda_m6ff3;
void Frontend_SetFakeInt(Frontend *, int, u8);
void Frontend_SetFakeBool(Frontend *, int, u8);
void Frontend_SetScoreText(Frontend *, u8, char *);
int *HighScoreValues_At(void *, int);
u8 *HighScoreNames_At(void *, int);
u8 *HighScoreLevels_At(void *, int);
u8 *MasterOptions_At(void *, u8);
u8 *GalleryPages_At(void *, u8);
u8 *LevelSecrets_At(void *, u8);
int sprintf(char *, const char *, ...);
}
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fa47a */
static const char *earlierText[11] = {
    "FRONT_END::open_section()\n", "WORLD\\fe.mtl", "WORLD", "text\\", "fake_int", "GC_HW2_Release_Prefix.h", "",
    "Loading level %s\n", "EXIT", "fake_bool", "UI",
};
static inline void sendRow(Frontend *o, int base, unsigned int row, u8 v) { Frontend_SetFakeInt(o, row + base, v); }
static inline u8 *pad(int row) { return HighScoreNames_At(D_803a7ed0.high_score_names, row); }
static inline u8 *pad4(int row) { return HighScoreLevels_At(D_803a7ed0.high_score_levels, row); }
extern "C" void Frontend_ShowOptions(Frontend *o) {
    u8 i;
    char buf[0x20];
    Frontend_SetFakeInt(o, 0x15, D_803a7ed0.max_level);
    Frontend_SetFakeInt(o, 0x16, D_803a7ed0.max_arena);
    o->screen->sfxVolume.Set(D_803a7ed0.sfxVolume);
    o->screen->musicVolume.Set(D_803a7ed0.musicVolume);
    o->screen->speechVolume.Set(D_803a7ed0.speechVolume);
    o->screen->cutsceneVolume.Set(D_803a7ed0.cutsceneVolume);
    o->screen->xOffset.Set(10 - D_803a7ed0.xOffset);
    o->screen->yOffset.Set(10 - D_803a7ed0.yOffset);
    o->screen->tvSystem.value = sda_m78f4;
    o->scaleY = 1.0f;
    o->screen->progressive.value = sda_m78f3;
    Frontend_SetFakeInt(o, 0x50, sda_m6ff8);
    Frontend_SetFakeInt(o, 0x52, D_803a7ed0.subtitles);
    Frontend_SetFakeInt(o, 0x53, D_803a7ed0.tutorial);
    Frontend_SetFakeInt(o, 0x54, D_803a7ed0.camera_axes);
    Frontend_SetFakeInt(o, 0x55, D_803a7ed0.aim_inverted);
    Frontend_SetFakeInt(o, 0x56, D_803a7ed0.vibration);
    for (i = 0; i < 7; i++) {
        sprintf(buf, "%d", *HighScoreValues_At(D_803a7ed0.high_scores, i));
        Frontend_SetScoreText(o, i, buf);
        sendRow(o, 0x33, i, pad(i)[0]);
        sendRow(o, 0x3a, i, pad(i)[1]);
        sendRow(o, 0x41, i, pad(i)[2]);
        sendRow(o, 0x48, i, pad4(i)[0]);
    }
    sprintf(buf, "%d", sda_m700c);
    Frontend_SetScoreText(o, 7, buf);
    Frontend_SetFakeInt(o, 0x4f, sda_m7008);
    Frontend_SetFakeBool(o, 5, sda_m6ff3);
    for (u8 j = 0; j < 0x19; j++) Frontend_SetFakeInt(o, j + 0x1a, *MasterOptions_At(D_803a7ed0.master_options, (u8)j));
    for (u8 j = 0; j < 0x2a; j++) Frontend_SetFakeInt(o, j + 0x58, *GalleryPages_At(D_803a7ed0.gallery_pages, (u8)j));
    for (u8 j = 0; j < 0xe; j++) Frontend_SetFakeInt(o, j + 0x82, *LevelSecrets_At(D_803a7ed0.level_secrets, (u8)j));
}
