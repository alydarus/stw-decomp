/* 801df3cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801df3cc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct C { char p[0x30]; u8 h30 : 1, x30 : 7; char p31; u8 x32; u8 x33; char p34[4]; float x38; };
struct L { char p[0xc]; C *arr[1]; };
struct O { char p[0x188]; L *x188; char p18c[0x198 - 0x18c]; float x198; char p19c[0x1ac - 0x19c]; int x1ac; };
struct E { char p[6]; u16 x6; };
struct T {
    u16 b15 : 1; u16 b14 : 1; u16 b13 : 1; u16 b12 : 3; u16 state : 4; u16 rest : 6;
    char p2[2]; O *x4; char p8[0x10]; E *x18; u32 x1c; char p20[0x1a];
    F8 f3a;
};
extern "C" {
void fn_80023c68(T *);
void fn_8002312c(T *);
void fn_80023bec(T *);
void fn_80023c28(T *);
void fn_80025044(T *);
void fn_80025504(T *);
void fn_801df59c(T *);
}
static inline C *cur(O *o) { return o->x188->arr[o->x1ac]; }
extern "C" void fn_801df3cc(T *t) {
    C *c;
    O *o;
    if (t->x18 && t->x1c != t->x18->x6) t->x18 = 0;
    o = t->x4;
    c = cur(o);
    switch (t->state) {
    case 2:
        fn_80025504(t);
        if (t->f3a.a0) fn_8002312c(t);
        if (c->x30 == 1) {
            if (t->x4->x198 >= 0.05f * (float)c->x32) {
                fn_80023bec(t);
                fn_80025044(t);
            }
        }
        break;
    case 3:
        if (c->x30 == 1) {
            if (t->f3a.a0 && t->state == 3) fn_8002312c(t);
            fn_801df59c(t);
            if (t->x4->x198 >= c->x38) fn_80023c28(t);
        }
        break;
    case 4:
        if (c->x30 == 1) {
            if (o->x198 >= 0.05f * (float)c->x33) fn_80023c68(t);
            fn_801df59c(t);
        }
        break;
    case 6:
        t->b13 = 1;
        t->b14 = 1;
        break;
    case 8:
        break;
    }
}
