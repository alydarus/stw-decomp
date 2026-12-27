/* 800c97a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HideZero__16StopwatchDisplayFv */
/* 80077eb8 draws a text and returns the handle that 800765fc gives back. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { V3 v; float w; } V4;
typedef struct { int w, h; } S2;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { char p[0x14]; short h14; short h16; } D1;
typedef struct { char p[0xc]; void *xc; } D2;
typedef struct { char p[0x18]; int text_handle; } O;
extern D1 D_8038d1b4;
extern D2 D_80361bf8;
/* texts of the shared header; they open the strings of this unit at 0x802f6288 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[16] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "UI spritelists", "|%s", "%+d", "%d", "%.2d:%.2d",
};
const S2 sda2_m6804 = { 100, 20 };
extern void TextManager_RemoveText(D2 *, int, int);
extern int Font_PrintText(void *, char *, V3 *, S2 *, C4 *, int, int, float, float);
void HideZero__16StopwatchDisplayFv(O *o) {
    if (o->text_handle != -1) {
        C4 col;
        S2 sz;
        V4 pv;
        V3 *pp = &pv.v;
        pp->x = D_8038d1b4.h14 - 0x32;
        pp->y = D_8038d1b4.h16 + 0x23;
        pp->z = 0.0f;
        sz = sda2_m6804;
        col.r = 0x80;
        col.g = 0;
        col.b = 0;
        col.a = 0;
        TextManager_RemoveText(&D_80361bf8, o->text_handle, 0);
        o->text_handle = Font_PrintText(D_80361bf8.xc, "00:00", pp, &sz, &col, 0, 2, 16.0f, 0.0f);
    }
}
