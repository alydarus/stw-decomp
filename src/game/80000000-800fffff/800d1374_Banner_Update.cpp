/* Banner_Update @ 800d1374  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Banner fade: drops the previous text handle, returns while hidden, paused or busy, then draws
   the text at (32, 100) with the palette ink colour whose alpha fades from 1000 over 4 seconds (clamped to
   0..255); after 4 seconds the banner hides itself.
   Evidence: four r13 guard bytes (lbz/extsb./bne, store constant, stb 1) = function-local statics in guard
   order 0, 1000, 1000, 4; w of the position is stored from an unset FPR = `V4 at;
   at = V4(x, y, z)` with the 3-arg ctor; the ink is copied as one word (lwz/stw) and alpha written as a
   byte = a four-byte colour word; constants 32/100/0/255/20 and the {0, 100} pool word read from .sdata2.
   Before: a machine-tuned draft.
   At 800d1474 f31 is copied into at.w without a preceding definition. Big-endian alpha is the final byte (800d1590). */
/* ORIGINAL READS UNSET VALUE: f31 at 800d1474: nothing in the function sets it before the read (a fourth component left out). */
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef unsigned int u32;
struct Rgba { u32 word; };
struct Spot { int x, y; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
struct Banner { void *text; f32 age; u8 shown; u8 pad9[3]; int handle; };
struct Font { u8 pad0[0xc]; void *face; };
struct Palette { u8 pad0[ENTITY_MANAGER_AT(0x3ee0)]; Rgba ink; };
struct Mode { u8 pad0[0x7c]; int state; };
struct Pause { u8 menu, wait; };
extern "C" {
extern Font D_80361bf8;
extern Palette D_8035b330;
extern Mode D_8038d3c8;
extern void *D_804575a0[];
struct FrameTime { f32 x0, dt; char p8[8]; };
extern FrameTime D_80360434;
extern Pause sda_m7068;
extern u16 sda_m7ff4;
void TextManager_RemoveText(Font *, int, int);
int Font_PrintText(void *, void *, V4 *, Spot *, Rgba *, int, int, f32, f32);
}
static inline u8 paused() {
    u8 on = 0;
    if (sda_m7068.wait || sda_m7068.menu) on = 1;
    return on;
}
static inline u8 busy() {
    int s = D_8038d3c8.state;
    u8 on = 0;
    if (s != 0 && s != 6) on = 1;
    return on;
}
extern "C" void Banner_Update(Banner *o) {
    if (o->handle != -1) {
        TextManager_RemoveText(&D_80361bf8, o->handle, 0);
        o->handle = -1;
    }
    if (!o->shown) return;
    if (!o->text) return;
    if (D_804575a0[0]) return;
    if (paused()) return;
    if (busy()) return;
    Rgba c;
    V4 at;
    at = V4(32.0f, 100.0f, 0.0f);
    Spot p = { 0, 100 };
    p.x = sda_m7ff4 - 0x40;
    c.word = D_8035b330.ink.word;
    static u8 first = 0;
    if (first) {
        o->age = 0.0f;
        first = 0;
    }
    static f32 full = 1000.0f;
    static f32 top = 1000.0f;
    static f32 span = 4.0f;
    o->age = o->age + D_80360434.dt;
    f32 f = top - o->age * full / span;
    if (f < 0.0f) f = 0.0f;
    if (f > 255.0f) f = 255.0f;
    ((unsigned char *)&c.word)[3] = (int)f;
    o->handle = Font_PrintText(D_80361bf8.face, o->text, &at, &p, &c, 0, 2, 20.0f, 0.0f);
    if (o->age > span) {
        o->text = 0;
        o->shown = 0;
    }
}
