/* 800a1324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a1324 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F;
typedef struct { char p[6]; unsigned short s; } Q;
typedef struct P {
    char p0[0x24c]; F f24c; F f24d; char p1[0x30c - 0x24e]; F f30c; char p2[0x43c - 0x30d]; struct P *next;
    char p3[0x5c0 - 0x440]; Q *x5c0; u32 x5c4; char p4[0x5d0 - 0x5c8]; F f5d0;
} P;
typedef struct { P *head; char pad[0x10]; } L;
typedef struct { char p[4]; Q *q; char p2[0x64 - 8]; L l[8]; } O;
extern void Activities_StartCombatReady(void *);
void fn_800a1324(O *o) {
    int i;
    for (i = 0; i < 8; i++) {
        P *p = o->l[i].head;
        while (p != 0) {
            if (p->f30c.b) {
                Q *q;
                p->f24c.b = 1;
                p->f24c.e = 1;
                p->f24d.d = 1;
                q = o->q;
                p->f5d0.a = 1;
                p->x5c0 = q;
                if (q != 0) p->x5c4 = q->s;
                Activities_StartCombatReady(&p->f24c);
            }
            p = p->next;
        }
    }
}
