/* StopwatchDisplay_Update @ 800c911c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; shape of the Xbox function 0x189790)
 * Clock display of the HUD: unless the text handle x18 is -1, rotates b = (7, -17) by x10 * 2 * pi / 256 (wrapped to
 * 2 pi), writes p + r and p - r (p from the screen origin D_8038d1b4 +0x14/+0x16, +60) into the next two pool slots
 * (life word x8 << 16 | xc, flag x10 and x10 + 0x80), steps x10, formats minutes:seconds of x14->left (minutes capped
 * at 99), picks the colour (red flash, blinking orange, else grey; alpha 128 * the global fade +0x1c60), frees the old text
 * (TextManager_RemoveText) and draws the new one (Font_PrintText).
 * Evidence:
 *  - Strip {x0 block table, x4 first vertex} is the 8-byte vertex range every HUD component starts with: the init
 *    800c8fe0 writes both words, the release 800c9710 (Xbox 0x1921a0) walks the pair, and 800bf6c4 holds a second one
 *    at +8. The slot index reads x4 once through the derived object and once through the Strip helpers: the DOL keeps
 *    the 0x4330 word in r6 and x4 in r5, which MWCC only gives when the two reads are different expressions (one load
 *    after merging); with a single expression the two registers swap.
 *  - The Xbox copies b into a second V4 before the rotation (0x1897c6-0x189807) and rotates that copy, reading old x/y
 *    first; it takes cos and sin of the float angle (cosf/sinf), here the MSL_C cmath inlines over cos/sin.
 *  - The DOL materialises the flash test as a bool (li 1 / li 0, clrlwi.), hence the bool local.
 *  - Font_PrintText has no published source; its third argument is the V4 address on the Xbox (clean callers declare
 *    it as V3 * in 800c97a4 and V4 * in 800cd48c/800ce994/800cf0ec). */
/* Field names: alpha: the fade of the whole display, as in 800c62b4 */
/* Review (GPT-6.2 Astra): GC 800c8ff8/800c9004 set the Strip pair; 800c974c/50 use it together. ORIGINAL READS UNSET VALUE: 800c95d0 passes tp at sp+0x14 with w at sp+0x20 unset; 800780bc reads it. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/game/inl_shared.h"
extern "C" {
f64 cos(f64);
f64 sin(f64);
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
};
struct C4 { u8 r, g, b, a; void set(u8 ar, u8 ag, u8 ab, f32 k) { r = ar; g = ag; b = ab; a = 128.0f * k; } };
struct S2 { int w, h; };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd { Blk *block; u16 pad; u16 first; Ent *at(u32 i) { return &(&block->e[first])[i]; } };
struct Tm { char p0[0x24]; f32 left; f32 flash_threshold; char p2c[0x55 - 0x2c]; u8 blinking; };
struct Strip { Hd *x0; u32 x4; };
static inline Hd *blk(Strip *s) { return &s->x0[s->x4 >> 4]; }
static inline u32 blk_first(Strip *s) { return (s->x4 >> 4) * 16; }
struct O : Strip { u32 x8; u32 xc; u8 hand_angle; Tm *stopwatch; int text; };
struct D1 { char p[0x14]; s16 h14; s16 h16; };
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
static const char *earlierText[15] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "UI spritelists", "|%s", "%+d", "%d",
};
extern Gm *D_8047877c;
int sprintf(char *s, const char *format, ...);
void TextManager_RemoveText(D2 *, int, int);
int Font_PrintText(void *, char *, V4 *, S2 *, C4 *, int, int, f32, f32);
void StopwatchDisplay_Update(O *o);
}
void StopwatchDisplay_Update(O *o) {
    if (o->text == -1) return;
    V4 b(7.0f, -17.0f, 0.0f);
    V4 r = b;
    f32 c = cosf(wrap(3.1415927f * (o->hand_angle * 2) / 256.0f, 6.2831855f));
    f32 s = sinf(wrap(3.1415927f * (o->hand_angle * 2) / 256.0f, 6.2831855f));
    r.x = b.x * c - b.y * s;
    r.y = b.x * s + b.y * c;
    V4 p(D_8038d1b4.h14, D_8038d1b4.h16 + 60, 0.0f);
    u32 i = o->x4 - blk_first(o);
    Hd *h = blk(o);
    V4 q = p + r;
    Ent *e = h->at(i);
    e->x = q.x; e->y = q.y; e->z = q.z;
    h->at(i)->size = o->x8 << 16 | o->xc;
    (&h->block->angle[h->first])[i] = o->hand_angle;
    if (++i == 16) { i = 0; h++; }
    q = p - r;
    e = h->at(i);
    e->x = q.x; e->y = q.y; e->z = q.z;
    h->at(i)->size = o->x8 << 16 | o->xc;
    (&h->block->angle[h->first])[i] = o->hand_angle + 0x80;
    o->hand_angle++;
    u32 t = o->stopwatch->left;
    u32 mn = t / 60;
    u32 sc = t - mn * 60;
    if (mn > 99) mn = 99;
    char buf[12];
    sprintf(buf, "%.2d:%.2d", mn, sc);
    V4 tp(D_8038d1b4.h14 - 50, D_8038d1b4.h16 + 60, 0.0f);
    S2 sz = { 100, 20 };
    Tm *tm = o->stopwatch;
    bool flash;
    if (tm->left < tm->flash_threshold) flash = true;
    else if (tm->blinking) flash = (int)(tm->left * 2.0f) & 1;
    else flash = false;
    C4 col;
    if (flash) {
        col.set(0x80, 0, 0, D_8047877c->alpha);
    } else if (tm->blinking) {
        col.set(0xff, 0x30, 0x30, D_8047877c->alpha);
    } else {
        col.set(0x80, 0x80, 0x80, D_8047877c->alpha);
    }
    TextManager_RemoveText(&D_80361bf8, o->text, 0);
    o->text = Font_PrintText(D_80361bf8.xc, buf, &tp, &sz, &col, 0, 2, 16.0f, 0.0f);
}
