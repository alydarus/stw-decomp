/* 800db324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Objectives_FillMenu */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char pad[0x20]; char *x20; int x24; } W;
typedef struct { char pad[0x20]; char *x20; char *x24; u8 x30_pad[8]; } It0;
typedef struct { char pad[0x20]; char *x20; char *x24; int x28; int x2c; u8 x30; u8 x31; u8 x32; u8 x33; u8 x34; } It;
typedef struct { int x0; It **x4; u32 x8; W *xc; int x10; char x14[0x14]; W x28; W x50; } O;
typedef struct { char pad[0x24]; void *x24; } M;
extern M *sda_m7500;
extern char D_80361bf8[];
void MenuScrollBox_Clear(void *);
void MenuScrollBox_AddItem(void *, void *);
void MenuTextPair_SetText(void *, char *);
char *TextManager_GetText(void *, int, int);
void sprintf(char *, char *, ...);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9060
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f920b */
static const char *earlierText[13] = {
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
    "level objectives",
    "level objective handles",
    "GENERIC_PLAYER_KILLED",
};
void Objectives_FillMenu(O *o) {
    u8 f1 = 1;
    u8 f2 = 1;
    u32 i;
    It *it;
    MenuScrollBox_Clear(sda_m7500->x24);
    for (i = 0; i < o->x8; i++) {
        it = o->x4[i];
        if (!it) return;
        if (it->x34 == 0 && f1) {
            f1 = 0;
            MenuTextPair_SetText(&o->x28, TextManager_GetText(D_80361bf8, 0x5c, 0));
            o->x28.x20 = TextManager_GetText(D_80361bf8, 0x5d, 0);
            MenuScrollBox_AddItem(sda_m7500->x24, &o->x28);
            MenuScrollBox_AddItem(sda_m7500->x24, o->x14);
        } else if (it->x34 == 1 && f2) {
            f2 = 0;
            MenuTextPair_SetText(&o->x50, TextManager_GetText(D_80361bf8, 0x128, 0));
            o->x50.x20 = TextManager_GetText(D_80361bf8, 0x5d, 0);
            MenuScrollBox_AddItem(sda_m7500->x24, o->x14);
            MenuScrollBox_AddItem(sda_m7500->x24, &o->x50);
            MenuScrollBox_AddItem(sda_m7500->x24, o->x14);
        }
        MenuTextPair_SetText(&o->xc[i], it->x24);
        if (it->x32) {
            sprintf(it->x20, "%d/%d", it->x33, it->x32);
            o->xc[i].x20 = it->x20;
        } else if (it->x30 == 1) {
            o->xc[i].x20 = TextManager_GetText(D_80361bf8, 0x62, 0);
        } else if (it->x30 == 2) {
            o->xc[i].x20 = TextManager_GetText(D_80361bf8, 0x63, 0);
        } else {
            o->xc[i].x20 = TextManager_GetText(D_80361bf8, 0x64, 0);
        }
        MenuScrollBox_AddItem(sda_m7500->x24, &o->xc[i]);
    }
}
