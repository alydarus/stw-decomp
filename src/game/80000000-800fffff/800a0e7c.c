/* 800a0e7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a0e7c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x23a]; u8 f; } R;
typedef struct { char p[0x2c]; R *x2c; } C;
typedef struct { u8 b0; char p[0x104 - 1]; C *x104; } Q;
typedef struct P { char p[0x43c]; struct P *next; char p440[0x548 - 0x440]; Q *x548; } P;
typedef struct { P *head; char p[0x10]; } G;
typedef struct { char p[0x64]; G g[8]; } O;
extern void fn_8012aa80(C *, int, int, int);
void fn_800a0e7c(O *o) {
    int i;
    P *p;
    for (i = 0; i < 8; i++) {
        p = o->g[i].head;
        while (p != 0) {
            if (p->x548->b0 != 0) {
                C *c = p->x548->x104;
                if (c->x2c != 0 && (c->x2c->f >> 4 & 1)) fn_8012aa80(c, 0, 1, 0);
            }
            p = p->next;
        }
    }
}
