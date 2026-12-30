/* 800f2e90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MemoryCard_ShowSlots */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x10]; u8 used, always_zero, damaged, hour, min, day, month, year, level; char p19[3]; int checkpoint; } E;    /* 801ad4c0; always_zero: 801ad4c0 and 801ad608 write 0 into every file */
typedef struct { E e[5]; E config; } G;
typedef struct { char p[0xc6]; u8 answerReady; } S;    /* 800ee928 */
typedef struct { char b[0x28]; } L;
extern G D_803c7588;
extern S *sda_m74e0;
extern void Frontend_SetFakeInt(S *, int, int);
extern void Frontend_SetFakeBool(S *, int, int);
extern void Frontend_SetTextLine(S *, u8, char *);
extern void SaveSlotInfo_Copy(L *, E *);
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
static inline void _lz0(u8 i) {
    for (; i < 5; i++) {
        E *e = &D_803c7588.e[i];
        char buf[0x20];
        L l;
        SaveSlotInfo_Copy(&l, e);
        if (e->used && !e->always_zero) {
            Frontend_SetFakeInt(sda_m74e0, i + 5, 0);
            Frontend_SetFakeInt(sda_m74e0, i + 0xa, e->level);
            Frontend_SetFakeBool(sda_m74e0, i, e->checkpoint != 999);
            sprintf(buf, "%d:%02d %d/%d/2%.3d", e->hour, e->min, e->month, e->day, e->year);
            Frontend_SetTextLine(sda_m74e0, i, buf);
        } else if (e->damaged) {
            Frontend_SetFakeInt(sda_m74e0, i + 5, 2);
            Frontend_SetFakeInt(sda_m74e0, i + 0xa, 0);
            Frontend_SetFakeBool(sda_m74e0, i, 0);
            Frontend_SetTextLine(sda_m74e0, i, "..:.. ../../....");
        } else {
            Frontend_SetFakeInt(sda_m74e0, i + 5, 1);
            Frontend_SetFakeInt(sda_m74e0, i + 0xa, 0);
            Frontend_SetFakeBool(sda_m74e0, i, 0);
            Frontend_SetTextLine(sda_m74e0, i, "..:.. ../../....");
        }
    }
}
void MemoryCard_ShowSlots(u8 a) {
    u8 i;
    Frontend_SetFakeInt(sda_m74e0, 4, a);
    _lz0(0);
    if (D_803c7588.config.used) {
        if (D_803c7588.config.always_zero) Frontend_SetFakeInt(sda_m74e0, 0xf, 2);
        else Frontend_SetFakeInt(sda_m74e0, 0xf, 0);
    } else {
        Frontend_SetFakeInt(sda_m74e0, 0xf, 1);
    }
    sda_m74e0->answerReady = 1;
}
