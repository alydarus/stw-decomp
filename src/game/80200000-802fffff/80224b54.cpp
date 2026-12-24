/* 80224b54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80224b54 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { int a, b; } S8;
typedef struct { S8 s; char p8[0x7c - 8]; } E;
typedef struct { char p0[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; char p30[0x10]; } M44;
typedef struct { int x0; int x4; } TE;
typedef struct { char p0[0x18c]; M44 *bone_matrices; } P;
typedef struct O { char p0[4]; float x4; float x8; float xc; E *x10; } O;
typedef struct { char p0[0x18]; char x18[8]; } G;
extern G D_80359ce0;
extern TE D_803e2ff4[];
extern int sda_m6630;
extern void *sda_m6a54;
extern "C" S8 *Table_get_word(void *, int);
extern "C" float Rng_float(void *);
extern "C" void fn_80224844(E *, V4 *, V4 *, void *, float, float, float);
extern "C" void SpriteEffectsManager_StartDust_80197330(void *, const P *);
/* The matrix pointer of a character is set in 8003c23c (8003c2b8 stw 0xac of the part at +0xe0), so the member is not const; it is read through a const character. */
static inline M44 *Bones(const P *p) { return p->bone_matrices; }
static inline void set4(V4 *v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
extern "C" void fn_80224b54(float s, O *o, const P *p, void *q) {
    float y, z, xz, yr, rot;
    float w;   /* ORIGINAL READS UNSET VALUE: never written; stored to pos.w (DOL stfs f31, 0x24(r1), f31 only saved / restored) (fix for PC port) */
    float a, b, h, k;
    TE *t;
    E *e;
    S8 *r;
    M44 *m;
    char *names;
    int i;
    int n;   /* output slot; i = table row */
    a = -1.5f * s;
    b = 2.0f * s;
    o->x4 = 0.0666666031f;
    h = 1.5f * s;
    xz = h - a;
    k = 3.0f * s;
    yr = k - b;
    names = D_80359ce0.x18;
    n = 0;
    for (i = 0; i < 12; n++, i++) {
        V4 pos;
        V4 v;
        t = &D_803e2ff4[i];
        {
            r = Table_get_word(names, t->x4);
            e = &o->x10[n];
            e->s.a = r->a;
            e->s.b = r->b;
        }
        {
            m = &Bones(p)[t->x0];
            set4(&pos, m->xc, m->x1c, m->x2c, w);
        }
        Rng_float(&sda_m6630);
        rot = 12.566371f * Rng_float(&sda_m6630) + -6.28318548f;
        z = xz * Rng_float(&sda_m6630) + a;
        y = yr * Rng_float(&sda_m6630) + b;
        v.x = xz * Rng_float(&sda_m6630) + a;
        v.y = y;
        v.z = z;
        if (i == 0) v.y *= 1.4f;
        fn_80224844(&o->x10[n], &pos, &v, q, 0.9f, 0.0f, rot);
    }
    SpriteEffectsManager_StartDust_80197330(sda_m6a54, p);
    o->xc = o->x8 = 0.200000048f * Rng_float(&sda_m6630) + 1.0f;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, bone_matrices, Shared_Character, anim.bone_matrices));
