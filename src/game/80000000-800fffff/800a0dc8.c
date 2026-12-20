/* 800a0dc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a0dc8 */
#include "match/ctx.h"
typedef unsigned char u8;
extern unsigned D_8038ca98[];
typedef struct { char p[0x232]; u8 b232; } K;
typedef struct { char p[0x24]; K *x24; char q[0x2c - 0x28]; K *x2c; } Q;
typedef struct { u8 b0; char p[0x103]; Q *x104; } P;
typedef struct N { char p[0x43c]; struct N *next; } N;
typedef struct { char p[0x548]; P *x548; } NN;
extern void fn_8012aa80(void *, int, int, int);
void fn_800a0dc8(char *o) {
    int off;
    int i;
    i = 0;
    off = 0;
    for (; i < 8; i++, off += 0x14) {
        NN *n = *(NN **)(o + off + 0x64);
        for (; n != 0; n = (NN *)*(void **)((char *)n + 0x43c)) {
            P *p = n->x548;
            if (p->b0) {
                Q *q = p->x104;
                if (q->x2c) {
                    K *a = q->x24;
                    K *b = q->x2c;
                    if (!((1 << b->b232) & D_8038ca98[(u8)(a->b232 + 0)])) fn_8012aa80(q, 0, 1, 0);
                }
            }
        }
    }
}
