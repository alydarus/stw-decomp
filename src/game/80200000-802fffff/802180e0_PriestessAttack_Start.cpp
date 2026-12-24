/* 802180e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessAttack_Start */
//CPP
#include "match/ctx.h"



// Sets up the spinning charm and gives its four core sprites random colours, angles and drift targets.
// Structs, rndi(), wrap() and set4c() as in 80218444 (per-frame update of the same object); the V4 constructor is only here.
// The fade is a byte before the subtraction: DOL clrlwi 80218228, subfic 80218230.
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
};
struct M44 { f32 m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct P8 { int a, b; };
struct BB { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; };
struct I { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; V4 p0; V4 p1; f32 sc; char p78[4]; C4 col; f32 a[3]; char p8c[4]; int t; int n; };
struct E {
    int x0;
    f32 ang[3];
    f32 spd[3];
    f32 tgt[3];
    BB x28;
    BB x7c;
    I xd0[10];
    I x6c0[10];
    I xcb0[4];
    int xf10;
    V3 *xf14;
};
extern "C" int sda_m6630;
extern "C" f32 Rng_float(int *);
extern "C" int Rng_range(int *, int, int);
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float wrap(float a) { return a - 6.2831855f * rndi(a / 6.2831855f); }
static inline void set4c(C4 *d, u8 r, u8 g, u8 b, u8 a) { d->r = r; d->g = g; d->b = b; d->a = a; }

extern "C" void PriestessAttack_Start(E *o, V3 *pos) {
    /* ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset; copied to xcb0[i].p0.w / p1.w (DOL stfs f25 at 0x8021839c and 0x802183d8, f25 saved but never set; fix for PC port) */
    o->x0 = 0;
    o->xf14 = pos;
    C4 c = { 0x80, 0x80, 0x80, 0x80 };
    o->xcb0[0].col = c;
    for (int i = 0; i < 4; i++) {
        set4c(&c, Rng_range(&sda_m6630, 0x78, 0x80), Rng_range(&sda_m6630, 0x64, 0x6e), Rng_range(&sda_m6630, 0x3c, 0x64), 0x80 - (u8)(int)(32.0f * (float)i));
        // each one is a tenth larger than the first; the DOL step is 0x3ca3d70b (0.2f * 0.1f), not 0.02f (0x3ca3d70a)
        o->xcb0[i].sc = 0.2f * 0.1f * (float)i + 0.2f;
        o->xcb0[i].col = c;
        o->xcb0[i].a[0] = wrap(6.2831855f * Rng_float(&sda_m6630));
        o->xcb0[i].a[1] = wrap(6.2831855f * Rng_float(&sda_m6630));
        o->xcb0[i].a[2] = wrap(6.2831855f * Rng_float(&sda_m6630));
        f32 x0, y0, z0;
        z0 = 0.2f * Rng_float(&sda_m6630) + -0.1f;
        y0 = 0.2f * Rng_float(&sda_m6630) + -0.1f;
        x0 = 0.2f * Rng_float(&sda_m6630) + -0.1f;
        o->xcb0[i].p0 = V4(x0, y0, z0);
        f32 x1, y1, z1;
        z1 = 0.2f * Rng_float(&sda_m6630) + -0.1f;
        y1 = 0.2f * Rng_float(&sda_m6630) + -0.1f;
        x1 = 0.2f * Rng_float(&sda_m6630) + -0.1f;
        o->xcb0[i].p1 = V4(x1, y1, z1);
    }
}
