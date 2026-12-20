/* 801c4698 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c4698 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct M4 { f32 m[16]; };
struct TT;
struct K { char p0[4]; int x4; char p8[4]; TT *xc[(0x624 - 0xc) / 4]; u8 x624; char p625[8]; u8 x62d; };
struct Q { char p0[0x10]; f32 x10; };
struct BB { char p0[8]; f32 x8; };
struct TT { char p0[0x31]; u8 x31; };
struct TE { char p0[0xc]; TT *xc; };
struct O {
    char p0[0x14]; f32 x14; f32 x18; f32 x1c;
    char p20[0x50 - 0x20]; f32 x50;
    char p54[0xbc - 0x54]; BB *xbc;
    char pc0[0x188 - 0xc0]; K *x188; M4 *x18c; char p190[8]; f32 x198;
    char p19c[0x1ac - 0x19c]; int x1ac;
    char p1b0[0x1c4 - 0x1b0]; u8 x1c4;
    char p1c5[0x310 - 0x1c5]; Q *x310;
    char p314[0x5cc - 0x314]; int x5cc;
};
struct Obj;
struct VO {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
    virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual V3 *pos();
    virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41();
    virtual Obj *tgt();
};
struct S { char p0[4]; O *x4; char p8[8]; VO *x10; };
extern "C" {
extern f32 D_80360434[];
extern M4 D_803ca968;
extern char D_803c76ec[];
extern int D_80301e80[];
extern double fn_802d1ea0(double, double);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern f32 fn_80012ad0(f32 *);
extern f32 sda2_m4e30, sda2_m4e28, sda2_m4e00, sda2_m4dfc;
extern void fn_801b8c98(void *, V4 *, O *, Obj *, int, f32, int);
extern void fn_801b8d20(void *, V4 *, O *, VO *, int, f32);
extern void fn_801b8dbc(void *, V4 *, O *, V4 *, int);
}
static inline M4 *getm(O *o)
{
    u8 i;
    if (o->x188 == 0) return &D_803ca968;
    i = o->x188->x62d;
    if (i >= o->x188->x4) i = o->x188->x624;
    return &o->x18c[i];
}
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline int bflag(O *o, f32 z)
{
    int f = 0;
    if (o->xbc && o->xbc->x8 != z) f = 1;
    return f;
}

extern "C" void fn_801c4698(S *s)
{
    static u8 cnt = 0;
    O *o = s->x4;
    if (o->x1ac == 0xdd && o->x5cc != 0) {
    if (s->x10) {
        V3 *p = s->x10->pos();
        f32 yaw = (f32)fn_802d1ea0(p->x - o->x14, p->z - o->x1c);
        f32 cur = s->x4->x50;
        f32 t = wrap(yaw - cur, 6.2831855f);
        f32 lim = s->x4->x310->x10 * D_80360434[1];
        f32 r;
        if (fn_80012ad0(&t) > lim) {
            if (t > lim) r = cur + lim;
            else r = cur - lim;
        } else {
            r = cur + t;
        }
        r = wrap(r, 6.2831855f);
        {
            O *q = s->x4;
            if (q->x50 != r) q->x1c4 = 1;
            q->x50 = r;
        }
    }
    if (s->x4->x198 >= sda2_m4e28 * (f32)s->x4->x188->xc[s->x4->x1ac]->x31) {
        f32 w;
        V4 d;
        V4 ps;
        M4 *m;
        Obj *g;
        s->x4->x5cc = 0;
        m = getm(s->x4);
        set4(&ps, m->m[3], m->m[7], m->m[11], w);
        g = s->x10->tgt();
        if (g) {
            if (++cnt == 5) cnt = 0;
            fn_801b8c98(D_803c76ec + 0x9c8, &ps, s->x4, g, D_80301e80[cnt], 0.0f, 0);
        } else if (s->x10) {
            f32 z = sda2_m4e30;
            fn_801b8d20(D_803c76ec + 0x9c8, &ps, s->x4, s->x10, bflag(s->x4, z), z);
        } else {
            f32 x, a, c, sn;
            d.x = 0.0f;
            d.y = sda2_m4e00;
            d.z = sda2_m4dfc;
            x = d.x;
            a = s->x4->x50;
            c = (f32)fn_802d17a8(a);
            sn = (f32)fn_802d1d10(a);
            d.x = d.x * c + d.z * sn;
            d.z = x * -sn + d.z * c;
            fn_801b8dbc(D_803c76ec + 0x9c8, &ps, s->x4, &d, bflag(s->x4, 0.0f));
        }
    }
    }
}
