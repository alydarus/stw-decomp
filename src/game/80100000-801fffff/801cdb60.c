/* 801cdb60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801cdb60 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { char p[0x50]; float x50; char p54[0xc4 - 0x54]; int xc4; char pc8[0xe0 - 0xc8]; char xe0[0x194 - 0xe0];
    int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; F8 f1b0; char p1b1[0x1c4 - 0x1b1]; u8 x1c4;
    char p1c5[0x236 - 0x1c5]; F8 f236; } E;
typedef struct { F8 f0; char p1[3]; E *x4; char p8[0x38 - 8]; int x38; char p3c[0x44 - 0x3c]; int x44; F8 f48; } S;
extern char D_803af484[];
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
extern void fn_80204340(void *, int, E *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, u8 loop) {
    if (e->f1b0.a0) fn_8007b3ec(e->xe0);
    e->x1ac = id;
    e->x198 = 0.0f;
    e->x19c = 1.0f;
    e->x194 = (int)(e->x198 / 0.05f);
    e->f1b0.a0 = loop;
    if (loop) {
        e->x1a0 = e->x198;
        e->x1a8 = e->x194 + 2;
        e->x1a4 = f2t(e->x1a8) - e->x1a0;
    }
    FUN_800abb38(e->xe0, e->xe0);
}
static inline void restart(E *e) {
    e->x198 = 0.0f;
    e->x194 = 0;
    FUN_800abb38(e->xe0, e->xe0);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline void setang(E *e, float v) {
    if (e->x50 != v) e->x1c4 = 1;
    e->x50 = v;
}
void fn_801cdb60(S *s) {
    E *e;
    s->f48.a1 = 0;
    s->f48.a2 = 0;
    s->x44 = 0;
    e = s->x4;
    switch (e->x1ac) {
    case 0xb: case 0x14: case 0x3b:
        setanim(e, 0x3c, 1);
        s->x38 = 1;
        break;
    case 0x3c: case 0x3f:
        if (s->x38 == 1) {
            restart(e);
        } else if (s->x38 == 2) {
            if (e->xc4 == 9) fn_80204340(D_803af484, 0x7d, e);
            setanim(s->x4, 0x3d, 1);
            s->x38 = 3;
        }
        break;
    case 0x3d:
        s->f0.a2 = 1;
        s->f0.a1 = 1;
        s->x4->f236.a2 = 1;
        s->x4->f236.a5 = 1;
        e = s->x4;
        if (e->xc4 == 9) {
            setang(e, wrap(3.1415927f + e->x50));
            setanim(s->x4, 0x1a, 0);
        } else {
            setanim(e, 0x1a, 1);
        }
        s->x38 = 4;
        break;
    case 0x1a:
        restart(e);
        break;
    }
}
