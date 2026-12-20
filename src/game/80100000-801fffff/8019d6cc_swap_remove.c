/* swap_remove @ 8019d6cc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct P { char p4[4]; unsigned char n4; unsigned char n5; char pp[2]; char *base; char **arr; } P;
extern void fn_8019d890(void *);
static inline void rem(P *p, int off, int z) { int i = z; char **a; char *t;
    for (; i < p->n5; i++) {
        if ((char *)p->arr[i] == p->base + off) {
            p->n5--;
            if (i != p->n5) { a = p->arr; t = a[p->n5]; a[p->n5] = a[i]; p->arr[i] = t; }
            break;
        }
    }
}
void fn_8019d6cc(P *p, int idx) { int off = idx * 0x3dc; fn_8019d890(p->base + off); rem(p, off, 0); }
