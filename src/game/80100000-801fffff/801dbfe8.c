/* 801dbfe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801dbfe8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { char p[0x44]; u8 x44; char p45[0xbc - 0x45]; F8 *xbc; char pc0[0xe0 - 0xc0]; char xe0[0x194 - 0xe0];
    int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; F8 f1b0; } E;
typedef struct { void *p0[0x548 / 4]; void *x548; } T;
typedef struct S { u16 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, n : 4, rest : 6; char p2[2]; E *x4; char p8[0x18 - 8]; T *x18; } S;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
extern void fn_80023b3c(S *);
extern void fn_80023b50(S *);
extern void fn_80023f44(S *);
extern void fn_8002a10c(void *, E *);
extern void fn_801db9e8(S *);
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
void fn_801dbfe8(S *s) {
    E *e = s->x4;
    switch (e->x1ac) {
    case 0x75:
        setanim(e, 0x1a, 1);
        s->a2 = 1;
        s->a1 = 1;
        s->n = 8;
        s->x4->x44 = 1;
        restart(s->x4);
        break;
    case 0x1a:
        restart(e);
        break;
    case 0x42:
        if (e->xbc->a6) {
            fn_80023b3c(s);
            setanim(s->x4, 0x43, 1);
        } else {
            if (s->x18 && s->x18->x548) fn_8002a10c(s->x18->x548, e);
            fn_801db9e8(s);
            fn_80023b50(s);
            setanim(s->x4, 0x45, 1);
        }
        break;
    case 0x43:
        setanim(e, 0x44, 1);
        break;
    case 0x44:
        restart(e);
        break;
    case 0x45:
        setanim(e, 0x1a, 0);
        s->a2 = 1;
        s->a1 = 1;
        fn_80023f44(s);
        break;
    }
}
