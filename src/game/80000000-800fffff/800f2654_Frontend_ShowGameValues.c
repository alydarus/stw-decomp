/* 800f2654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_ShowGameValues; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8010a308-8010a3c0 registers "la_totaltime" (802fa968) and "la_totalkills" (802fa975) with buffers at +0x248 and +0x268 of Frontend::screen (800ee928). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x18]; u8 current_level; char p19[7]; u8 health_points, power_points, damage_points; char p23; int start_total; u8 difficulty; } ST;
typedef struct {
    char p0[0x248];
    char totalTime[0x20];
    char totalKills[0x20];
} MenuScreen;
typedef struct { char p[0xa8]; MenuScreen *screen; } Frontend;
extern ST D_803a7b14;
extern int sda_m7010;
extern float sda_m7000;
extern int sda_m7004;
extern u8 sda_m6ffc, sda_m6ffb;
extern void Frontend_SetFakeInt(Frontend *, int, int);
extern int sprintf(char *, const char *, ...);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa2b8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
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
static const char *earlierText[14] = {
    "FRONT_END::open_section()\n",
    "WORLD\\fe.mtl",
    "WORLD",
    "text\\",
    "fake_int",
    "GC_HW2_Release_Prefix.h",
    "",
    "Loading level %s\n",
    "EXIT",
    "fake_bool",
    "UI",
    "%d",
    "\2462No \2461such \2466label",
    "%.2d:%.2d",
};
void Frontend_ShowGameValues(Frontend *o) {
    u32 m;
    Frontend_SetFakeInt(o, 0, D_803a7b14.health_points);
    Frontend_SetFakeInt(o, 2, D_803a7b14.power_points);
    Frontend_SetFakeInt(o, 1, D_803a7b14.damage_points);
    {
        /* ORIGINAL FAULT: the points are cut to a byte: from a score of 256000 they start again at 0. */
        int v = (u8)(D_803a7b14.start_total / 1000) - D_803a7b14.health_points;
        v -= D_803a7b14.damage_points;
        v -= D_803a7b14.power_points;
        Frontend_SetFakeInt(o, 3, v);
    }
    Frontend_SetFakeInt(o, 0x14, D_803a7b14.current_level);
    Frontend_SetFakeInt(o, 0x17, (u8)sda_m7010);
    Frontend_SetFakeInt(o, 0x57, D_803a7b14.difficulty);
    m = sda_m7000 / 60.0f;
    {
        u32 s = sda_m7000 - (float)(m * 60);
        if (m > 99) m = 99;
        sprintf(o->screen->totalTime, "%.2d:%.2d", m, s);
    }
    sprintf(o->screen->totalKills, "%d", sda_m7004);
    Frontend_SetFakeInt(o, 0x18, sda_m6ffc);
    Frontend_SetFakeInt(o, 0x19, sda_m6ffb);
}
