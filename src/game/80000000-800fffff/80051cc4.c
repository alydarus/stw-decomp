/* 80051cc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80051cc4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float m[4][4]; } M44;
typedef struct {
    char p[0x30];
    u8 hi : 1, x30 : 7;
    char p31[0x3d - 0x31];
    s8 x3d;
} En;
typedef struct {
    char p[4];
    int x4;
    char p8[4];
    En *arr[0x40];
    char p10c[0x624 - 0x10c];
    u8 x624[0x24];
} T;
typedef struct {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
} F8;
typedef struct {
    char p[0xc4];
    int xc4;
    char pc8[0x188 - 0xc8];
    T *x188;
    M44 *x18c;
    char p190[0x1ac - 0x190];
    int x1ac;
    char p1b0[0x352 - 0x1b0];
    F8 x352;
    char p353[0x5f4 - 0x353];
    int x5f4;
    int x5f8;
} A;
typedef struct { u8 r, g, b; } C3;
extern int D_80351c88[];
extern M44 D_80350938;
extern void *sda_m69c0;
extern void fn_8005ac38(int *, float *, M44 *);
extern void fn_8005ac68(int *, int, float *, M44 *);
extern void fn_80222590(void *, float *, C3 *);
extern void fn_802224fc(void *, float *, C3 *);
static inline M44 *getm(A *q, T *t, int c) {
    u8 idx;
    if (t == 0) return &D_80350938;
    idx = (s8)c;
    if ((s8)c < 0x23) idx = t->x624[(s8)c];
    if (idx >= t->x4) idx = t->x624[0];
    return &q->x18c[idx];
}
void fn_80051cc4(A *o, A *p) {
    C3 c;
    float v[20];
    T *t;
    En *e;
    int k;
    if (p->xc4 != 0) return;
    t = o->x188;
    e = t->arr[o->x1ac];
    if (e->x30 == 1) k = e->x3d;
    else k = 8;
    if (k == 8) fn_8005ac38(&o->x5f4, v, getm(o, t, D_80351c88[o->x5f8]));
    else fn_8005ac68(&o->x5f4, k, v, getm(o, t, D_80351c88[k]));
    if (o->xc4 == 6 || o->xc4 == 0x1c) {
        c.r = 0x46;
        c.g = 0x40;
        c.b = 0x32;
    } else if (o->xc4 == 0xd) {
        c.r = 0x32;
        c.g = 0x32;
        c.b = 0x32;
    } else {
        c.r = 0x5a;
        c.g = 0x2e;
        c.b = 0x22;
    }
    if (!o->x352.b0) fn_80222590(sda_m69c0, v, &c);
    else fn_802224fc(sda_m69c0, v, &c);
}
