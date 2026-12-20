/* 80161e30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80161e30 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *p; u8 b; char pad[3]; } E;
typedef struct { E e[0x3c]; u8 n; } O;
typedef struct { char p[0x23b]; u8 b0 : 1, b1 : 7; } T;
void fn_80161e30(O *o, T *t) {
    int i;
    t->b0 = 0;
    for (i = 0; i < o->n; i++) {
        if (o->e[i].p == t) {
            o->n--;
            for (; i < o->n; i++) {
                o->e[i].p = o->e[i + 1].p;
                o->e[i].b = o->e[i + 1].b;
            }
            return;
        }
    }
}
