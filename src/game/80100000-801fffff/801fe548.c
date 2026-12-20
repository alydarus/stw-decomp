/* 801fe548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801fe548 */
#include "match/ctx.h"
typedef struct E { char x[0x538]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char pp0; unsigned short n5; char *base; E **arr; } P;
extern void fn_801ff21c(void *);
static inline void rem(P *p, int off, int z) { int i = z; E **a; E *t;
        for (; i < p->n5; i++) {
        if ((char *)p->arr[i] == p->base + off) {
            E **a; E *t;
            p->n5--;
            if (i != p->n5) { a = p->arr; t = a[p->n5]; a[p->n5] = a[i]; p->arr[i] = t; }
            break;
        }
    }
}
void fn_801fe548(P *p, int idx) {
    int off = idx * 0x538;
    fn_801ff21c(p->base + off);
    rem(p, off, 0);
}

