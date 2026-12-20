/* 800251a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800251a0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float m[4][4]; } M44;
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 x3c; } T;
typedef struct { char p[4]; int x4; char p8[4]; T *arr[0x40]; char p10c[0x624 - 0x10c]; u8 x624[0x24]; } X;
typedef struct { char p[0xc4]; int xc4; char pc8[0x188 - 0xc8]; X *x188; M44 *x18c; char p190[0x1ac - 0x190]; int x1ac; char p1b0[0x5f4 - 0x1b0]; int x5f4; } E;
typedef struct { char p[4]; E *x4; char p8[0x3a - 8]; F8 f3a; } O;
typedef struct { int x; char p[0x40]; } G;
extern M44 D_8034de30;
extern int D_80351b98[];
extern G D_8038d6b8;
extern void fn_8005ab0c(int *, M44 *, M44 *);
extern void fn_8005ab3c(int *, int, M44 *, M44 *);
extern void fn_800de220(G *, M44 *, int, float, E *);
extern const float sda2_m7d70;
static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->x188 == 0) return &D_8034de30;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->x188->x624[c];
    if (idx >= q->x188->x4) idx = q->x188->x624[0];
    return &q->x18c[idx];
}
static inline void body(O *o, E *e) {
    M44 m;
    if (e->xc4 == 0x2e || e->xc4 == 0x2f || e->xc4 == 0x30) {
        if (e->x1ac == 0x38) {
            int v;
            T *t = e->x188->arr[e->x1ac];
            if (t->lo == 1) v = t->x3c;
            else v = 0x3c;
            if (v == 0x3c) {
                fn_8005ab0c(&e->x5f4, &m, getm(e, D_80351b98[e->x5f4]));
            } else {
                fn_8005ab3c(&e->x5f4, v, &m, getm(e, D_80351b98[v]));
            }
            fn_800de220(&D_8038d6b8, &m, 5, 5.0f, o->x4);
            o->f3a.a5 = 1;
        }
    }
}
void fn_800251a0(O *o) { body(o, o->x4); }
