/* BangEffect_Start @ 8024cb14  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; from the DOL and the Xbox build); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Clean rewrite of the opt_lifetimes-off / opt_propagation-off match: no pragmas, no casts on the elements.
   Xbox partner 0x45730: stores the type, clears +0xc, copies the V3 at p+0x10 and the V4 at p, a colour
     {0x80, 0x80, 0x80, 0x40}, then a 13-way switch (default first) and a 32-pass loop: V4(0, 0, z) (0x1ad190 sets
     x, y, z only), rotation about y (0x1ada20: t = x, cos, sin, x = x*c + z*s, z = z*c - s*t), y from the pass
     index, the 0.75 / 1.25 scaling, then 0x45030 (GC 8024d398) and 0x16c970 (GC 8019a710) for each element.
   Externs as the binary shows (issue #14): Rng_float(int *): 0x80206100 passes r3 to 0x8007c188 and returns f1
     (Xbox 0x107b50 takes the seed in ecx); PageTable_AddUse(char *, Em *): 0x8019a710 keeps r4 into 0x8019a7c0;
     BangParticle_Start's second argument is this function's `a`, copied as the V3 of the element's slot.
   Unset read the original made: the DOL saves f24 (8024cb58) and never writes it, but stores it into v.w on every
     pass (8024ce3c); `v = V4(...)` copies the temporary's unset w. Copy-initialisation elides that store.
   Grey call, Arr<T, N>: &pts[i] is (o + i*16) then +0x3c in the same register (8024cf0c..8024cf14), as in
     8024d0d8 for the same object; a native array folds the 0x3c into the index. */
/* Item of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c).
   time: 8024d0d8 adds the step to it. alpha_scale: 8024d4c4 multiplies the speed by it for the alpha. end_size: size
   8024d4c4 gives a sprite as it slows down. corner and extent: the box 8024ca60 makes. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

extern "C" double cos(double x);
extern "C" double sin(double x);

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct V3 { f32 x, y, z; };
struct V4 : V3 {
    f32 w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    void rot_y(f32 a) {
        f32 c, t, s;
        t = x;
        c = cos(a);
        s = sin(a);
        x = x * c + z * s;
        z = t * -s + z * c;
    }
};
struct C4 { u8 r, g, b, a; };
struct Em;
struct Pt {
    V3 v;
    SpriteRef sprite;
    Em *em() { return SPRITE_REF_GET_LIVE(Em, sprite); }
};
struct P { V4 corner; V3 extent; };
struct S {
    u8 x0;
    char *x4;
    char *x8;
    f32 time, alpha_scale, end_size;
    int type;
    V4 corner;
    V3 extent;
    char p38[4];
    Arr<Pt, 32> pts;
};

extern "C" {
extern int sda_m6630;
extern f32 D_80479958, D_8047995c, D_80479960, D_80479964, D_80479968, D_8047996c;
extern f32 D_80479970, D_80479974, D_80479978, D_8047997c, D_80479980, D_80479984;
f32 Rng_float(int *seed);
void BangParticle_Start(Pt *o, const V3 *v, const V3 *p, const C4 *c, void *q);
void PageTable_AddUse(char *p, Em *e);
}

extern "C" void BangEffect_Start(S *o, const V3 *a, int type, const P *p, void *e) {
    f32 dz, dy, zhi, zlo, yhi, ylo;
    int i;
    o->type = type;
    o->time = 0.0f;
    o->extent = p->extent;
    o->corner = p->corner;
    C4 col = { 0x80, 0x80, 0x80, 0x40 };
    o->x0 = 1;
    switch (type) {
    default:
        o->alpha_scale = D_80479958; o->end_size = 100.0f; zhi = 6.0f; zlo = 3.0f; yhi = 12.0f; ylo = 6.0f; break;
    case 1:
        o->alpha_scale = D_8047995c; o->end_size = 150.0f; zhi = 10.0f; zlo = 5.0f; yhi = 25.0f; ylo = 10.0f; break;
    case 2:
        o->alpha_scale = D_80479960; o->end_size = 300.0f; zhi = 25.0f; zlo = 15.0f; yhi = 40.0f; ylo = 10.0f; break;
    case 3:
        o->alpha_scale = D_80479964; o->end_size = 400.0f; zhi = 35.0f; zlo = 25.0f; yhi = 60.0f; ylo = 10.0f; break;
    case 4:
        o->alpha_scale = D_80479968; o->end_size = 500.0f; zhi = 45.0f; zlo = 25.0f; yhi = 80.0f; ylo = 10.0f; break;
    case 5:
        o->alpha_scale = D_8047996c; o->end_size = 750.0f; zhi = 65.0f; zlo = 35.0f; yhi = 120.0f; ylo = 20.0f; break;
    case 6:
        o->alpha_scale = D_80479970; o->end_size = 100.0f; zhi = 8.0f; zlo = 6.0f; yhi = 6.0f; ylo = 1.0f; break;
    case 7:
        o->alpha_scale = D_80479974; o->end_size = 150.0f; zhi = 15.0f; zlo = 10.0f; yhi = 10.0f; ylo = 2.0f; break;
    case 8:
        o->alpha_scale = D_80479978; o->end_size = 250.0f; zhi = 30.0f; zlo = 20.0f; yhi = 25.0f; ylo = 10.0f; break;
    case 9:
        o->alpha_scale = D_8047997c; o->end_size = 400.0f; zhi = 60.0f; zlo = 30.0f; yhi = 50.0f; ylo = 10.0f; break;
    case 10:
        o->alpha_scale = D_80479980; o->end_size = 700.0f; zhi = 75.0f; zlo = 40.0f; yhi = 60.0f; ylo = 10.0f; break;
    case 11:
        o->alpha_scale = D_80479984; o->end_size = 1000.0f; zhi = 100.0f; zlo = 60.0f; yhi = 80.0f; ylo = 30.0f; break;
    case 12:
        o->alpha_scale = D_80479984; o->end_size = 1000.0f; zhi = 100.0f; zlo = 60.0f; yhi = 80.0f; ylo = 30.0f;
        col.r = 0;
        col.g = 0x80;
        col.b = 0;
        col.a = 0x80;
        o->x0 = 0;
        break;
    }
    dz = zhi - zlo;
    dy = yhi - ylo;
    for (i = 0; i < 32; i++) {
        V4 v;
        v = V4(0.0f, 0.0f, dz * Rng_float(&sda_m6630) + zlo);
        v.rot_y(6.2831855f * Rng_float(&sda_m6630) + -3.1415927f);
        v.y = 0.032258064f * (f32)i * dy + ylo;
        if (i >= 16) {
            v.x *= 0.75f;
            v.z *= 0.75f;
            v.y *= (f32)(i - 16) / 16.0f + 1.0f;
        } else {
            v.x *= 1.25f;
            v.z *= 1.25f;
        }
        Pt *t = &o->pts[i];
        BangParticle_Start(t, a, &v, &col, e);
        PageTable_AddUse(o->x8 + 0xc, t->em());
    }
}
