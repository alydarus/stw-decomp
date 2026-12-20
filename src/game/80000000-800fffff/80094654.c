/* 80094654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct A { int a, b; } A;
typedef struct T { int p[2]; A *x8; } T;
typedef struct K { char p[0x61c]; int x61c; } K;
typedef struct E E;
struct E {
    char p0[0x188]; K *x188; int x18c; char p190[0x1d8 - 0x190];
    char p1d8[0x233 - 0x1d8]; u8 f233_pad:5; u8 f233:1; u8 f233b:2;
    char p234[0x352 - 0x234]; u8 f352:1; u8 f352b:7;
    char p353[0x608 - 0x353]; E *x608;
};
typedef struct O { char p[0x58]; E *x58; int x5c; unsigned x60; } O;
extern T *sda_m72d8;
extern int D_8038b370[];
extern void fn_800845c0(int, int);
extern void fn_800e1fa8(void *, int);
extern void fn_8020e020(int, int, void *, int, int);
void fn(O *o) {
    if (o->x60) {
        u8 first = 0;
        E *e = o->x58;
        for (; e; e = e->x608) {
            if (e->f233) {
                if (!first) {
                    A *a = sda_m72d8->x8;
                    if (a) fn_800845c0(a->a, a->b);
                    first = 1;
                }
                fn_800e1fa8((char *)e + 0xe40, 0);
                fn_8020e020(D_8038b370[e->x188->x61c], e->x18c, (char *)e + 0x1d8, (u8)(e->f352 != 0), 1);
            }
        }
    }
}
