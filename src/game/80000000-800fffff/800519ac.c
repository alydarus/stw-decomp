/* 800519ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800519ac */
#include "match/ctx.h"
static inline void s3f_(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
typedef unsigned char u8;
typedef signed char s8;
typedef struct {
float m[4][4];
} M44;
typedef struct {
float x, y, z;
} V3;
typedef struct {
float x, y, z, w;
} V4;
typedef struct A {
char p0[0x30];
u8 hi : 1, lo : 7;
char p31[0x3c - 0x31];
s8 x3c, x3d;
} A;
typedef struct P {
int x0;
int x4;
int x8;
A *xc[(0x624 - 0xc) / 4];
u8 x624[0x23];
} P;
typedef struct O {
    char p0[0xc4];
int xc4;
char pc8[0x188 - 0xc8];
P *x188;
M44 *x18c;
    char p190[0x1ac - 0x190];
int x1ac;
char p1b0[0x5f4 - 0x1b0];
int x5f4, x5f8;
} O;
extern int D_80351b98[];
extern int D_80351c88[];
extern M44 D_80350938;
extern char D_8038d9e0[];
extern void *sda_m69c0;
extern const float sda2_m7918;
void fn_8005ab0c(int *, V4 *, M44 *);
void fn_8005ab3c(int *, int, V4 *, M44 *);
void fn_8005ac38(int *, V4 *, M44 *);
void fn_8005ac68(int *, int, V4 *, M44 *);
void fn_800e0268(char *, V4 *);
void fn_80222624(void *, V4 *, int);
static inline M44 *bone(O *o, int id) {
    P *sk = o->x188;
    if (sk == 0) return &D_80350938;
    {
        u8 i = (s8)id;
        if ((s8)id < 0x23) i = sk->x624[(s8)id];
        if (i >= sk->x4) i = sk->x624[0];
        return &o->x18c[i];
    }
}
void fn_800519ac(O *a, O *b) {
    V4 bb[4];
    V4 aa[5];
    if (a->xc4 != 0 && b->xc4 != 0) return;
    {
        A *e = b->x188->xc[b->x1ac];
        int n = e->lo == 1 ? e->x3c : 0x3c;
        if (n == 0x3c) {
            fn_8005ab0c(&b->x5f4, bb, bone(b, D_80351b98[b->x5f4]));
        } else {
            fn_8005ab3c(&b->x5f4, n, bb, bone(b, D_80351b98[n]));
        }
    }
    {
        A *e = a->x188->xc[a->x1ac];
        int n = e->lo == 1 ? e->x3d : 8;
        if (n == 8) {
            fn_8005ac38(&a->x5f4, aa, bone(a, D_80351c88[a->x5f8]));
        } else {
            fn_8005ac68(&a->x5f4, n, aa, bone(a, D_80351c88[n]));
        }
    }
    {
        float best;
        int k;
        int i;
        float dd[4];
        V3 *d;
        V4 *p;
        best = sda2_m7918; k = 0; d = (V3 *)dd;
        for (i = 0; i < 5; i++) {
            float l;
            s3f_(&d->x, aa[i].x - bb[1].x, aa[i].y - bb[1].y, aa[i].z - bb[1].z);
            l = d->x * d->x + d->y * d->y + d->z * d->z;
            if (l < best) {
                best = l;
                k = i;
            }
        }
        p = &aa[k];
        fn_800e0268(D_8038d9e0, p);
        fn_80222624(sda_m69c0, p, b->x5f4);
    }
}

