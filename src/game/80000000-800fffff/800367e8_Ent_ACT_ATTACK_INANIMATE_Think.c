/* Ent_ACT_ATTACK_INANIMATE_Think @ 800367e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 99 to 8026d22c, which builds this class (vtable
   8031269c); the Xbox build names type 99 ET_ACT_ATTACK_INANIMATE. Think: slot +0x120, the only activity call of
   80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
static inline void s3f_(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; float x28; char p2c[0x34 - 0x2c]; float x34; } F;
typedef struct { char p[0xd0]; F *xd0; } G;
typedef struct { u8 r0 : 1; u8 b40 : 1; u8 r1 : 6; char p1[7]; int x8; } S24;
typedef struct { int a; int b; } P2;
typedef struct {
    char p0[0x188]; G *x188; char p18c[0x239 - 0x18c];
    u8 r239 : 3; u8 b239_10 : 1; u8 r2391 : 4;
    char p23a[0x24c - 0x23a]; S24 s24c; char p258[0x2d8 - 0x258]; P2 x2d8;
    char p2e0[0x53c - 0x2e0]; void *x53c; char p540[0x554 - 0x540]; int x554;
} E;
typedef struct { char p[0x34]; void *x34; } Q;
typedef struct {
    char p0[0x1c]; u8 r1c : 1; u8 b1c_40 : 1; u8 r1c1 : 6; char p1d[3]; E *x20;
    char p24[0x50 - 0x24]; void *x50; void *x54; Q *x58; u8 b5c; char p5d[3];
    V3 x60; char p6c[4]; V4 x70; float x80;
} S;
extern u8 fn_800362b0(S *);
extern void fn_800666ac(S *);
extern void fn_800440ec(E *, int, int);
extern u8 fn_8022f76c(Q *);
extern void fn_8001e9c0(S24 *, int, int);
extern u8 fn_8022f000(Q *, V3 *, float *, void *);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern u8 fn_800edea0(P2 *, V4 *, int, float);
extern void fn_8001f218(S24 *, V3 *, int, int);
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline void fin(S *s) {
    E *e;
    s->b1c_40 = 0;
    e = s->x20;
    if (s->x50 != 0) e->b239_10 = 1;
    fn_800666ac(s);
    if (s->b1c_40) return;
    if (e->x53c != s) return;
    fn_800440ec(e, e->x554, 1);
}
static inline void mk(v, x, y, z) V3 *v; float x, y, z; { v->x = x; v->y = y; v->z = z; }
static inline float fs(float a) { return fn_802d17a8(a); }
static inline float fc(float a) { return fn_802d1d10(a); }
static inline void rot(V3 *v, float a) {
    float x = v->x;
    float sn = fs(a);
    float cs = fn_802d1d10(a);
    v->x = v->x * sn + v->z * cs;
    v->z = x * -cs + v->z * sn;
}
void Ent_ACT_ATTACK_INANIMATE_Think(S *s) {
    Q *q = s->x58;
    if (q == 0) {
        if (s->x54 == 0 && fn_800362b0(s)) return;
        fin(s);
        return;
    }
    if (q->x34 == 0) {
        if (fn_8022f76c(q)) {
            if (s->x54 == 0 && fn_800362b0(s)) return;
            fin(s);
        } else {
            S24 *p = &s->x20->s24c;
            if (p->b40 && p->x8 != 0x6c) fn_8001e9c0(p, 0x1a, 0);
        }
        return;
    }
    {
        E *e = s->x20;
        float w;
        float h;
        if (!e->s24c.b40) return;
        h = e->x188->xd0->x34 + e->x188->xd0->x28;
        if (s->b5c == 0) {
            s->b5c = fn_8022f000(q, &s->x60, &s->x80, e);
            if (s->b5c != 0) {
                V4 t; V3 *pt;
                float a = wrap(s->x80, 6.2831855f);
                pt = (V3 *)&t;
                mk(pt, 0.0f, 0.0f, h);
                rot(pt, a);
                s3f_(&s->x70.x, s->x60.x + t.x, s->x60.y + t.y, s->x60.z + t.z);
                s->x70.w = w;
                s->x80 += 3.1415927f;
                { P2 *p = &s->x20->x2d8; p->a = 0xd3; p->b = 0; }
            } else if (s->x54 == 0) {
                fn_800362b0(s);
            } else {
                V4 t; V3 *pt;
                float a = wrap(s->x80, 6.2831855f);
                pt = (V3 *)&t;
                mk(pt, 0.0f, 0.0f, 5.0f);
                rot(pt, a);
                s3f_(&s->x70.x, s->x60.x + t.x, s->x60.y + t.y, s->x60.z + t.z);
                s->x70.w = w;
            }
        }
        if (s->b5c != 0) {
            if (fn_800edea0(&s->x20->x2d8, &s->x70, 0x10, 1.0f)) {
                fn_8001f218(&s->x20->s24c, &s->x60, 0x31, 0);
            }
        } else if (fn_800edea0(&s->x20->x2d8, &s->x70, 0x10, h)) {
            S24 *p = &s->x20->s24c;
            if (p->x8 != 0x6c) fn_8001e9c0(p, 0x1a, 0);
        }
    }
}
