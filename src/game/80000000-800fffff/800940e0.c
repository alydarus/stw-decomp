/* 800940e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800940e0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } BF;
typedef struct { int x0; int x4; } P;
typedef struct { char p[8]; P *x8; } T;
typedef struct E { char p[0x18c]; int x18c; char p190[0x1d8 - 0x190]; char x1d8[0x233 - 0x1d8]; BF b233; char p234[6]; BF b23a; char p23b[0x352 - 0x23b]; BF b352; char p353[0x608 - 0x353]; struct E *x608; char p60c[0xe40 - 0x60c]; char xe40[4]; } E;
typedef struct { char p[0x58]; E *x58; char p5c[4]; unsigned x60; int x64; } O;
extern T *D_8038b21c[];
extern void *D_8038b370[];
extern void fn_800845c0(int, int);
extern void fn_800e1fa8(void *, int);
extern void fn_8020e020(void *, int, void *, int, int);
void fn_800940e0(O *o) {
    if (o->x60) {
        u8 done = 0;
        E *e = o->x58;
        for (; e; e = e->x608) {
            if (e->b233.f) {
                if (!done) {
                    P *p = D_8038b21c[o->x64]->x8;
                    if (p) fn_800845c0(p->x0, p->x4);
                    done = 1;
                }
                fn_800e1fa8(e->xe40, 0);
                fn_8020e020(D_8038b370[o->x64], e->x18c, e->x1d8, (u8)(e->b352.a != 0), !e->b23a.g);
            }
        }
    }
}
