/* 80249db4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedEffect_Update */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct V3 { float x, y, z; } V3;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct Q { char p[0xc]; unsigned int xc; } Q;
typedef struct H { Q *x0; char p4[2]; u16 x6; } H;
typedef struct E { char p[0x14]; H *x14; char p18[0x40 - 0x18]; } E;
typedef struct Mx { char p[0xc]; float x; char p10[0xc]; float y; char p20[0xc]; float z; char p30[0x10]; } Mx;
typedef struct Cnt { char p[4]; int x4; } Cnt;
typedef struct A {
    char p[0x14];
    float x14, x18, x1c, x20;
    char p24[0x188 - 0x24];
    Cnt *skeleton;
    Mx *bone_matrices;
} A;
typedef struct O {
    float x0, x4, x8, xc;
    u8 x10;
    char p11[7];
    int x18;
    int x1c;
    char p20[8];
    A *x28;
    E e[32];
} O;
extern void GassedParticle_Start(E *, V3 *);
extern u8 GassedParticle_Step(E *, void *, V3 *, float);
static inline E *slot(O *o, int i) {
    E *first = o->e;
    return &first[i];
}
static inline void setv(V3 *d, float x, float y, float z) {
    d->x = x;
    d->y = y;
    d->z = z;
}
u8 GassedEffect_Update(O *o, void *arg, float f) {
    V3 v;
    V4 z;
    int left;
    int i;
    u8 r;
    if (!o->x10) {
        int n = o->x18 + 1;
        o->x18 = n;
        if (n >= o->x28->skeleton->x4) o->x18 = 0;
        if (o->x1c < 0x20) {
            int k;
            for (k = 0; k < 0x20; k++) {
                E *e = slot(o, k);
                if (e->x14->x0[e->x14->x6].xc == 0xffffffff) {
                    Mx *m = &o->x28->bone_matrices[o->x18];
                    setv(&v, m->x, m->y, m->z);
                    GassedParticle_Start(e, &v);
                    o->x1c++;
                    break;
                }
            }
        }
    }
    left = o->x1c;
    for (i = 0; left != 0 && i < 0x20; i++) {
        E *e = slot(o, i);
        if (e->x14->x0[e->x14->x6].xc != 0xffffffff) {
            z.x = 0.0f;
            z.y = 0.0f;
            z.z = 0.0f;
            left--;
            if (!GassedParticle_Step(e, arg, (V3 *)&z, f)) {
                e->x14->x0[e->x14->x6].xc = 0xffffffff;
                o->x1c--;
            }
        }
    }
    {
        A *a = o->x28;
        o->x0 = a->x14;
        o->x4 = a->x18;
        o->x8 = a->x1c;
        o->xc = a->x20;
    }
    r = 0;
    if (o->x10 && o->x1c == 0) r = 1;
    return r;
}
