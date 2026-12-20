/* 801db5b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801db5b0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct C { char p[0x30]; u8 h : 1; u8 lo : 7; char p31; u8 x32; u8 x33; char p34[4]; float x38; } C;
typedef struct L { char p[0xc]; C *arr[1]; } L;
typedef struct O {
    char p[0x188]; L *x188; char p18c[0xc]; float x198; char p19c[0x10]; int x1ac; char p1b0[0x420];
    u8 g7 : 1; u8 g6 : 1; u8 g5 : 1; u8 g4 : 1; u8 g3 : 1; u8 g2 : 1; u8 g1 : 1; u8 g0 : 1;
    char p5d1[0x23]; int x5f4;
} O;
typedef struct U { char p[6]; u16 x6; } U;
typedef struct T {
    u16 b15 : 1; u16 b14 : 1; u16 b13 : 1; u16 b12 : 3; u16 state : 4; u16 rest : 6;
    char p2[2]; O *x4; char p8[0x10]; U *x18; u32 x1c; char p20[0x1a];
    u8 a7 : 1; u8 a6 : 1; u8 a5 : 1; u8 a4 : 1; u8 a3 : 1; u8 a2 : 1; u8 a1 : 1; u8 a0 : 1;
    u8 x3b;
} T;
extern float sda2_m4bb0, sda2_m4ba0;
extern void fn_80025f8c(T *);
extern void fn_801db824(T *);
extern void fn_801db8bc(T *);
extern void fn_80025504(T *);
extern void fn_8002312c(T *);
extern void fn_80023bec(T *);
extern void fn_80025044(T *);
extern void fn_801dbb80(T *, int);
extern void fn_80023c28(T *);
extern void fn_80023c68(T *);
void fn_801db5b0(T *t) {
    C *c;
    if (t->x18 && t->x1c != t->x18->x6) t->x18 = 0;
    c = t->x4->x188->arr[t->x4->x1ac];
    fn_80025f8c(t);
    switch (t->state) {
    case 0:
        fn_801db824(t);
        break;
    case 1:
        fn_801db8bc(t);
        break;
    case 2:
        fn_80025504(t);
        if (t->a7) fn_8002312c(t);
        if (t->x4->x198 >= sda2_m4bb0 * (float)c->x32) {
            fn_80023bec(t);
            fn_80025044(t);
        }
        break;
    case 3:
        if (t->a7 && t->state == 3) fn_8002312c(t);
        fn_801dbb80(t, 0);
        if (t->x4->x198 >= c->x38) fn_80023c28(t);
        break;
    case 4:
        if (t->x4->x198 >= sda2_m4bb0 * (float)c->x33) {
            O *o = t->x4;
            o->g0 = o->g2 = o->g1 = 0;
            fn_80023c68(t);
        }
        break;
    case 5:
        if (c->lo == 1 && t->x4->x5f4 != 2 && t->x4->x198 >= sda2_m4bb0 * (float)c->x33 + sda2_m4ba0) {
            t->b14 = 1;
        }
        break;
    case 6:
        if (++t->x3b > 3) {
            t->b13 = 1;
            t->b14 = 1;
        }
        break;
    case 7:
    case 8:
        break;
    }
}
