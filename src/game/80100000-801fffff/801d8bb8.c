/* 801d8bb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d8bb8 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x74]; struct F8 x74; } P;
typedef struct { char p[0x104]; P *x104; } S;
typedef struct { char p[0x450]; char x450[0x4c6 - 0x450]; struct F8 x4c6; struct F8 x4c7; char p4c8[0x4e0 - 0x4c8]; int x4e0; char p4e4[0x4fa - 0x4e4]; u8 x4fa; u8 x4fb; char p4fc[0x548 - 0x4fc]; S *x548; } Q;
typedef struct { char p[0x20]; char x20[4]; } R;
typedef struct { char p[0x44]; char x44[0x4c - 0x44]; unsigned x4c; char p50[0x8c - 0x50]; R *x8c; } T;
typedef struct { char p[0x20]; Q *x20; char p24[0x74 - 0x24]; T *x74; } O;
extern char D_8038f4f4[];
extern void fn_801e7c14(void *, Q *);
extern void fn_801efe40(void *, Q *);
extern void fn_800e786c(S *, int, int, int);
extern void fn_800e309c(char *, void *);
extern void fn_8008ad54(void *, int);
extern void fn_800668a0(void);
static inline void flag(O *o, Q *q, int on, int off, int a, int b, int c) {
    P *p = q->x548->x104;
    p->x74.a1 = on;
    p->x74.a2 = off;
    fn_800e786c(o->x20->x548, a, b, c);
}
void fn_801d8bb8(O *o) {
    Q *q;
    fn_801e7c14(o->x74->x44, o->x20);
    fn_801efe40(o->x74->x8c->x20, o->x20);
    flag(o, o->x20, 1, 0, 0, 1, 0);
    q = o->x20;
    fn_800e309c(D_8038f4f4, q->x450);
    q->x4fb = 0;
    q->x4fa = 0;
    fn_8008ad54(q->x450, 0);
    q->x4c6.a3 = 0;
    q->x4c6.a6 = 0;
    q->x4c6.a5 = 1;
    q->x4c7.a0 = 0;
    q->x4c6.a7 = 1;
    q->x4c7.a1 = 0;
    q->x4e0 = 0;
    if (o->x74->x4c == 0) fn_800668a0();
}
