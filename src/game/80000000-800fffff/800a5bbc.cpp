/* 800a5bbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerP1Tf */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Owner;
struct T {
    D4(v0) D4(v1) D4(v2) D4(v3) D4(v4) D4(v5) D4(v6) D4(v7) D4(v8)
    virtual V3 *pos();
    virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41();
    virtual Owner *target();
};
typedef struct M44 { f32 m[16]; } M44;
typedef struct Sk { int x0; int n; char p[0x624 - 8]; u8 map[0x23]; } Sk;
typedef struct Sp { char p[0x67]; signed char x67; } Sp;
typedef struct Bc { char p[8]; f32 x8; } Bc;
typedef struct Owner {
    char p0[0x14];
    f32 x14, x18, x1c;
    char p20[0x50 - 0x20];
    f32 x50;
    char p54[0x58 - 0x54];
    f32 x58, x5c, x60;
    char p64[0xbc - 0x64];
    Bc *xbc;
    char pc0[4];
    int xc4;
    char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0];
    Sk *x188;
    char *x18c;
    char p190[0x194 - 0x190];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8;
    int state;
    F8 f1b0;
    char p1b1[0x30c - 0x1b1];
    F8 f30c;
    char p30d[0x310 - 0x30d];
    Sp *x310;
    char p314[0x5c8 - 0x314];
    u8 x5c8;
    char p5c9[0x5cc - 0x5c9];
    int x5cc;
} Owner;
typedef struct T6 { char p[6]; u16 x6; } T6;
extern "C" char D_803c76ec[];
extern "C" int D_802f56d4[];
extern "C" M44 D_8038b718;
extern "C" int sda_m6630;
extern "C" signed char sda_m72a7;
extern "C" u8 sda_m72a8;
extern "C" f32 sda_m8000;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
extern "C" f32 fn_80206100(int *);
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" void fn_8000f84c(f32 *, Owner *, V4 *);
extern "C" u8 fn_80066434(T *);
extern "C" void fn_801b86f8(char *, V4 *, Owner *, Owner *, int, int, int, f32);
extern "C" void fn_801b87d4(char *, V4 *, Owner *, T *, int, int, f32);
extern "C" void fn_801b8a50(char *, V4 *, Owner *, V4 *, int, int);
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline M44 *bone(Owner *o, int id) {
    Sk *sk = o->x188;
    unsigned char b;
    signed char c;
    if (!sk)
        return &D_8038b718;
    c = id;
    b = c;
    if (c < 0x23)
        b = sk->map[c];
    if (b >= sk->n)
        b = sk->map[0];
    return (M44 *)(o->x18c + (b * 0x40));
}
static inline void play(Owner *a, int s, f32 t, f32 r, u8 loop) {
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->state = s;
    a->x198 = t;
    a->x19c = r;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    if (loop) {
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        {
            f32 d = 0.05f * (f32)a->x1a8;
            a->x1a4 = d - a->x1a0;
        }
    }
    fn_800abb38(a->xe0, a->xe0);
}
static inline int moving(Owner *o) {
    int r = 0;
    if (o->xbc && o->xbc->x8)
        r = 1;
    return r;
}
static inline void rot(f32 *x, f32 *z, f32 a) {
    f32 t = *x;
    f32 sn = fn_802d17a8(a);
    f32 cs = fn_802d1d10(a);
    *x = *x * sn + *z * cs;
    *z = t * -cs + *z * sn;
}
static inline void set(V4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Owner *owner;
    int id;
    virtual void v0();
    Activity(Owner *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
struct D_8031bbd0 : Activity {
    f32 x10;
    f32 x14;
    Owner *x18;
    int x1c;
    D_8031bbd0(Owner *o, T *t, f32 f);
    virtual void v0();
};
D_8031bbd0::D_8031bbd0(Owner *o, T *t, f32 f) : Activity(o, 0x5c) {
    f32 w;
    f32 add;
    V4 d, dir, pos;
    x10 = 0.0f;
    x18 = 0;
    o->f30c.a1 = 1;
    x14 = f;
    if (!sda_m72a7) {
        sda_m72a8 = 0;
        sda_m72a7 = 1;
    }
    {
        Owner *q = t->target();
        x18 = q;
        if (q)
            x1c = ((T6 *)q)->x6;
    }
    add = 0.0f;
    if (x18) {
        if (++sda_m72a8 == 5)
            sda_m72a8 = 0;
        if (x18->xc4 == 0) {
            int n = o->x5c8;
            int lim = o->x310->x67;
            if (n < lim) {
                add = 2.0f * (1.0f - (f32)(n / lim));
                o->x5c8++;
            }
            {
                Owner *q = x18;
                f32 dx, dy, dz, k;
                dy = q->x18 - q->x5c;
                dx = q->x14 - q->x58;
                dz = q->x1c - q->x60;
                k = sda_m8000 * My_sqrtf(dx * dx + dy * dy + dz * dz);
                if (k > 10.0f)
                    k = 10.0f;
                add += 0.025f * k + 0.05f * (k * fn_80206100(&sda_m6630));
            }
        } else {
            o->x5c8 = 0;
        }
    }
    f1 = 0;
    f2 = 0;
    play(o, 0xdd, 0.0f, 1.0f, 1);
    o->x5cc = 0;
    if (t) {
        V3 *p = t->pos();
        set(&d, p->x - o->x14, p->y - o->x18, p->z - o->x1c);
        d.w = w;
        fn_8000f84c(&x10, o, &d);
    }
    {
        M44 *m = bone(o, 9);
        set(&pos, m->m[3], m->m[7], m->m[11]);
        pos.w = w;
    }
    if (x18) {
        {
            char *tb = D_803c76ec;
            int *kp = &D_802f56d4[sda_m72a8];
            f32 sp = add + x14;
            fn_801b86f8(tb, &pos, o, x18, *kp, moving(o), 0, sp);
        }
    } else if (t && fn_80066434(t)) {
        {
            f32 sp = x14;
            fn_801b87d4(D_803c76ec, &pos, o, t, moving(o), 0, sp);
        }
    } else {
        dir.x = 0.0f;
        dir.y = 4.0f;
        dir.z = 30.0f;
        w = o->x50;
        rot(&dir.x, &dir.z, w);
        fn_801b8a50(D_803c76ec, &pos, o, &dir, moving(o), 0);
    }
}
void use_d(Owner *o, T *t, f32 f) { new D_8031bbd0(o, t, f); }
