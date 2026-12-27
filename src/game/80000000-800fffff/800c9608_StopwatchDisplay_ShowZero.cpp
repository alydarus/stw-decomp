/* StopwatchDisplay_ShowZero @ 800c9608  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; shape of the Xbox function 0x189b60)
 * HUD label: when the text handle x18 is -1, draws "00:00" (string pool D_802f6288 + 0x1e6, the same pool form as the
 * clock 800c911c) at the screen origin D_8038d1b4 +0x14/+0x16 offset by (-50, +35), size 100 x 20, red (0x80, 0, 0)
 * with alpha 128 * the global fade +0x1c60, through Font_PrintText, and keeps the handle.
 * Evidence:
 *  - The Xbox builds the position with the V4 constructor of three floats (0x1ad190, w not written) and the colour
 *    bytes 0x80, 0, 0 before the alpha product; the colour setter is the C4::set of the clock 800c911c.
 *  - Font_PrintText has no published source; prototype as in 800c911c (third argument a V4 address).
 * ORIGINAL READS UNSET VALUE: 800c96f4 passes pos at sp+0x14 with w at sp+0x20 unset; 800780bc reads it. */
/* Field names: alpha: the fade of the whole display, as in 800c62b4 */
/* 80077eb8 draws a text and returns the handle that 800765fc gives back. */
#include "match/ctx.h"
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
struct C4 { u8 r, g, b, a; void set(u8 ar, u8 ag, u8 ab, f32 k) { r = ar; g = ag; b = ab; a = 128.0f * k; } };
struct S2 { int w, h; };
struct O { char p0[0x18]; int text_handle; };
struct D1 { char p0[0x14]; s16 h14; s16 h16; };
struct D2 { char p[0xc]; void *xc; };
struct Gm { char p[0x1c60]; f32 alpha; };
extern "C" {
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
extern Gm *D_8047877c;
int Font_PrintText(void *, char *, V4 *, S2 *, C4 *, int, int, f32, f32);
void StopwatchDisplay_ShowZero(O *o);
}
void StopwatchDisplay_ShowZero(O *o) {
    if (o->text_handle == -1) {
        V4 pos(D_8038d1b4.h14 - 50, D_8038d1b4.h16 + 35, 0.0f);
        S2 sz = { 100, 20 };
        C4 col;
        col.set(0x80, 0, 0, D_8047877c->alpha);
        o->text_handle = Font_PrintText(D_80361bf8.xc, "00:00", &pos, &sz, &col, 0, 2, 16.0f, 0.0f);
    }
}
