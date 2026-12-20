/* 80046410 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80046410 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct S { u8 x0; char p1[0x127]; struct F8 x128; } S;
typedef struct P { char p[0x52]; short x52; } P;
typedef struct O {
    char p0[0x14]; char x14[0xb0]; int xc4; char pc8[0x150];
    float x218; float x21c; char p220[0x10];
    u8 x230; char p231[2]; struct F8 x233; struct F8 x234; char p235; struct F8 x236; char p237[2]; struct F8 x239; struct F8 x23a; char p23b[0x95];
    int x2d0; char p2d4[0x3c]; P *x310; char p314[6]; short x31a; char p31c[0x22c]; S *x548; char p54c[0x18];
    int x564; int x568; struct F8 x56c; struct F8 x56d; char p56e[0x12];
    int x580; char p584[0x14]; int x598; char p59c[0x24]; int x5c0; char p5c4[0xc]; struct F8 x5d0; char p5d1[0x2b];
    char x5fc; char p5fd[0x17]; void *x614; } O;
typedef struct G { char p[0x350]; int x350[1]; } G;
extern G D_80358f58;
extern void fn_800495f0(O *, int);
extern void fn_8006da6c(void *, O *, void *);
extern void fn_8006e4c4(void *, O *, void *);
extern void fn_8009f224(P **);
extern void fn_80048ac4(O *, u8);
void fn_80046410(O *o) {
    void *t;
    if (o->x233.a3 || o->x233.a1 || o->x233.a0) {
        o->x598 = 0;
        o->x580 = 0;
        o->x233.a3 = 0;
        o->x233.a1 = 0;
        o->x233.a0 = 0;
        if (o->xc4 == 0x23) fn_800495f0(o, 2);
        {
            S *s = o->x548;
            if (s) {
                s->x128.a1 = 0;
                s->x0 = 0;
            }
        }
        o->x5fc = 0;
        if (o->x23a.a0) {
            o->x31a = o->x310->x52;
            t = o->x614;
            if (o->xc4 == 0) fn_8006da6c(t, o, o->x14);
            fn_8006e4c4(t, o, o->x14);
            return;
        }
        fn_8009f224(&o->x310);
        D_80358f58.x350[o->xc4]++;
        fn_80048ac4(o, o->x230);
        o->x233.a6 = 1;
        o->x233.a7 = 0;
        o->x5d0.a0 = 0;
        o->x5c0 = 0;
        o->x236.a2 = 1;
        o->x236.a5 = 0;
        o->x2d0 = 0;
        o->x234.a1 = 0;
        o->x564 = 0;
        o->x568 = 0;
        o->x56c.a1 = 0;
        o->x56c.a2 = 0;
        o->x56c.a7 = 0;
        o->x56c.a5 = 0;
        o->x56c.a3 = 0;
        o->x56c.a4 = 0;
        o->x56d.a0 = 0;
        o->x56d.a1 = 0;
        o->x56c.a6 = 0;
        o->x56d.a2 = 0;
        o->x239.a6 = 0;
        o->x239.a7 = 0;
        o->x218 = 0.0f;
        o->x21c = 0.0f;
        t = o->x614;
        if (o->xc4 == 0) fn_8006da6c(t, o, o->x14);
        fn_8006e4c4(t, o, o->x14);
    }
}
