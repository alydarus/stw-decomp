/* __sinit_b_8021caf0_cpp @ 8021caf0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they share the unit .bss, so one base register reaches the colour table (+0x0), the
 * matrix (+0xc) and the unit's four 0x60-byte objects (+0x4c, +0xac, +0x10c, +0x16c), built by one constructor (the same
 * layout as the object of 802199c0). The two RGBA colours are passed by value, which is why the DOL copies
 * each constant pair to the stack once.
 * ORIGINAL READS AN UNSET VALUE: the vectors are copied from V4(x, y, z) temporaries whose w was never set (the DOL
 * stores f8, which nothing writes); a PC port should set w.
 * GC .ctors entry 0x802de280 points to 0x8021caf0; the catalogue supplies the unit initialiser name.
 * GC 8021c858 in 8021c7bc addresses D_803e010c from another function.
 * GC 8021c850 in 8021c7bc addresses D_803e016c from another function.
 * GC 8021c890 in 8021c7bc addresses D_803e01cc from another function.
 * GC 8021c888 in 8021c7bc addresses D_803e022c from another function.
 * GC 8021cc6c stfs f8, 0xc(r31) stores the unset fourth component of the three-float constructor.
 * GC 8021c800 loads the unit base; 8021c850/8021c858/8021c888/8021c890 select the four 0x60-byte objects at +0xac/+0x4c/+0x16c/+0x10c.

 * 8021c7bc ShrineEffects_Update (worker FP) reaches the four objects from the unit base too, so it stands in this file.
 */
#include "match/ctx.h"

struct U16Obj {
    u16 v;
    U16Obj(u16 x) : v(x) {}
};

/* 5:5:5:1 colour built from a 0xRRGGBB value; the alpha bit is left as it is */
struct Rgb5a1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    Rgb5a1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct Mtx44 {
    f32 m[4][4];
    Mtx44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
          f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

/* the game's vector class (as in the published 8014bad4): the three-float constructor leaves w unset */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

/* RGBA bytes; copied as one word */
struct GC4 {
    u8 r, g, b, a;
};
struct O_8021caf0 {
    V4 x0;
    V4 x10;
    V4 x20;
    V4 x30;
    f32 x40, x44, interval_min, interval_max;
    GC4 x50;
    GC4 x54;
    u8 x58, x59, x5a, x5b;
    u16 x5c, x5e;
    O_8021caf0(const V4 &a, const V4 &b, const V4 &c, const V4 &d, f32 e, f32 f, f32 g, f32 h, GC4 k0, GC4 k1,
               u8 m, u8 n, u8 o, u8 p, u16 q, u16 r)
        : x0(a), x10(b), x20(c), x30(d), x40(e), x44(f), interval_min(g), interval_max(h), x50(k0), x54(k1), x58(m), x59(n), x5a(o),
          x5b(p), x5c(q), x5e(r) {}
};

static U16Obj sda_m6588(0x7fff);
static U16Obj sda_m6584(0x4000);
static Rgb5a1 D_803e00c0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static Mtx44 D_803e00cc(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static const GC4 sda2_m3e18 = { 0x40, 0xff, 0x40, 0x40 };
static const GC4 sda2_m3e14 = { 0xff, 0xff, 0xff, 0x40 };
static const GC4 sda2_m3e10 = { 0x40, 0x40, 0xff, 0x40 };
static const GC4 sda2_m3e0c = { 0xff, 0xff, 0xff, 0x40 };
O_8021caf0 D_803e010c(V4(-1.0f, -1.0f, -1.0f), V4(1.0f, 1.0f, 1.0f), V4(0.0f, 0.0f, 0.0f), V4(0.0f, 0.0f, 0.0f),
                             1.0f, 1.0f, 0.01f, 0.02f, sda2_m3e18, sda2_m3e14, 0x1e, 0x28, 3, 3, 10, 20);
O_8021caf0 D_803e016c(V4(-2.0f, -2.0f, -2.0f), V4(2.0f, 2.0f, 2.0f), V4(0.0f, 0.0f, 0.0f), V4(0.0f, 0.0f, 0.0f),
                             1.0f, 1.0f, 0.01f, 0.02f, sda2_m3e18, sda2_m3e14, 0x28, 0x3c, 3, 3, 10, 20);
O_8021caf0 D_803e01cc(V4(-1.0f, -1.0f, -1.0f), V4(1.0f, 1.0f, 1.0f), V4(0.0f, 0.0f, 0.0f), V4(0.0f, 0.0f, 0.0f),
                             1.0f, 1.0f, 0.01f, 0.02f, sda2_m3e10, sda2_m3e0c, 0x1e, 0x28, 3, 3, 10, 20);
O_8021caf0 D_803e022c(V4(-2.0f, -2.0f, -2.0f), V4(2.0f, 2.0f, 2.0f), V4(0.0f, 0.0f, 0.0f), V4(0.0f, 0.0f, 0.0f),
                             1.0f, 1.0f, 0.01f, 0.02f, sda2_m3e10, sda2_m3e0c, 0x28, 0x3c, 3, 3, 10, 20);

struct V3 { f32 x, y, z; };
struct B8 { u8 b[8]; };
struct E {
    char p[0x18];
    int kind;
    f32 dust_timer;
    u8 alt_dust_time;
};
struct L { char p[4]; int x4; char p8[4]; E **xc; };
extern "C" {
extern char sda_m6630[8];
extern void *sda_m6a54;
f32 Rng_float(void *);
void SpriteEffectsManager_StartMagicDust(void *, E *, V3 *, O_8021caf0 *, B8 *);
}
extern "C" void ShrineEffects_Update(L *l, int unused, float dt) {
    int n;
    E *e;
    int i;
    O_8021caf0 *c;
    float lo;
    for (i = 0; i < l->x4; i++) {
        e = l->xc[i];
        if (e->kind == 0) {
            if ((float)e->alt_dust_time > 0.0f) c = &D_803e016c;
            else c = &D_803e010c;
        } else {
            if ((float)e->alt_dust_time > 0.0f) c = &D_803e022c;
            else c = &D_803e01cc;
        }
        if (e->dust_timer <= 0.0f) {
            B8 z;
            V3 v;
            lo = c->interval_min;
            e->dust_timer = (c->interval_max - lo) * Rng_float(sda_m6630) + lo;
            z.b[0] = 0;
            z.b[1] = 0;
            z.b[2] = 0;
            z.b[3] = 0;
            z.b[4] = 0;
            z.b[5] = 0;
            z.b[6] = 0;
            z.b[7] = 0;
            v.x = 1.0f;
            v.y = 1.0f;
            v.z = 1.0f;
            SpriteEffectsManager_StartMagicDust(sda_m6a54, e, &v, c, &z);
        }
        e->dust_timer -= dt;
        {
            n = (float)e->alt_dust_time - dt;
            e->alt_dust_time = n;
            if ((float)(u8)n < 0.0f) e->alt_dust_time = 0;
        }
    }
}

