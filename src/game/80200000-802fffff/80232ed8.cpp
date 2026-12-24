/* 80232ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80232ed8 */
//CPP
#include "match/ctx.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct V3 { f32 x, y, z; } V3;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 LengthSq() const {
        f32 xx = x * x;
        f32 yy = y * y;
        f32 zz = z * z;
        return xx + yy + zz;
    }
};
typedef struct Snd Snd;
typedef struct V { void *x0; char p4[0x78 - 4]; Snd *x78; char p7c[0x82 - 0x7c]; u16 x82; u32 x84; } V;
struct Snd { u32 x0; u32 x4; BF x8; char p9[3]; V **xc; };
typedef struct P { char p0[0x14]; V4 pos; } P;
typedef struct P2 { char p0[0x10]; V4 pos; } P2;
typedef struct W { char p0[0x5c]; P2 *x5c; } W;
typedef struct O {
    char p0[0x20]; V4 pos; int x30; char p34[0x50 - 0x34]; int x50; u16 x54, x56; Snd s58;
} O;
extern P *sda_m7708;
extern W D_803a871c;
extern char *sda_m69c0;
extern u8 fn_80264810(V *);
extern void fn_8015a14c(int, void *, int);
extern void FxHandle_attach_by_id(void *, int, int);
extern void FxHandle_play(Snd *, void *);
extern void FxHandle_stop(Snd *);
extern void FxHandle_update(Snd *, void *);
extern int fn_8021c5fc(void *, void *, int, int);
extern void fn_8021c9ac(void *, int *);
}
static inline u8 vok(Snd *s) {
    if (s->xc) {
        V *v = *s->xc;
        u32 id = s->x0;
        u8 r = 0;
        if (s == v->x78 && id == v->x84) {
            if (v->x82 || (v->x0 && fn_80264810(v))) r = 1;
        }
        return r;
    }
    return 0;
}
static inline u8 playing(Snd *s) {
    if (!s->x8.b0) return 0;
    return vok(s);
}
static inline int rnd(f32 f) {
    if (f >= 0.0f) return (int)(f + 0.5f);
    return (int)(f - 0.5f);
}
extern "C" void fn_80232ed8(O *o) {
    bool nr = true;
    bool act = o->x50 != -1;
    V4 p;
    if (!((sda_m7708->pos - o->pos).LengthSq() < 256.0f)) {
        P2 *q = D_803a871c.x5c;
        if (!((q->pos - o->pos).LengthSq() < 256.0f)) {
            nr = false;
        }
    }
    if (o->x54 != 0 && !act && nr) {
        p = o->pos;
        if (o->x30 == 0) {
            p.y += 2.5f;
            fn_8015a14c(0x33, &p, 0);
            if (o->s58.x4 == 0) {
                FxHandle_attach_by_id(&o->s58, 0x34, 0);
            }
        } else {
            p.y += 3.0f;
            fn_8015a14c(0x35, &p, 0);
            if (o->s58.x4 == 0) {
                FxHandle_attach_by_id(&o->s58, 0x36, 0);
            }
        }
        if (o->s58.x4 && !playing(&o->s58)) {
            FxHandle_play(&o->s58, &p);
        }
        o->x50 = fn_8021c5fc(sda_m69c0 + 0x1e8, &p, o->x30, rnd(2.0f * ((f32)o->x54 / (f32)o->x56)));
    } else if (act && !nr) {
        fn_8021c9ac(sda_m69c0 + 0x1e8, &o->x50);
        FxHandle_stop(&o->s58);
    } else if (act && o->s58.x4) {
        FxHandle_update(&o->s58, &o->pos);
    }
}
