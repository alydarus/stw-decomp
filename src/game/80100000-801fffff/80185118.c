/* 80185118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80185118 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct N { char *x0; u16 x4; struct N *x8; struct N *xc; } N;
typedef struct { N *x0; N *x4; } L;
extern int sda_m61a0;
extern char D_8032e2c8[];
extern char D_802fed08[];
extern int fn_80185294(L *, const char *);
extern void *fn_80268b30(int, void *, char *, int, int);
extern int fn_802cd3cc(const char *);
extern void fn_802cd314(char *, const char *);
static inline void ct(N *n, N *p) { n->x0 = 0; n->x4 = 0xffff; n->x8 = p; n->xc = 0; }
int fn_80185118(L *l, const char *s) {
    int r = fn_80185294(l, s);
    u16 k;
    N *p;
    N *t;
    if ((u16)r != 0xffff) return r;
    k = 0;
    for (p = l->x0; p; p = p->xc) k++;
    if (l->x4 != 0) {
        N *n;
        int sv = sda_m61a0;
        sda_m61a0 = 0x20;
        n = (N *)fn_80268b30(0x10, D_8032e2c8, D_802fed08 + 0x451, 0x33, 4);
        if (n != 0) ct(n, l->x4);
        sda_m61a0 = sv;
        l->x4->xc = n;
        l->x4 = n;
    } else {
        N *n;
        int sv = sda_m61a0;
        sda_m61a0 = 0x20;
        n = (N *)fn_80268b30(0x10, D_8032e2c8, D_802fed08 + 0x451, 0x33, 4);
        if (n != 0) ct(n, 0);
        sda_m61a0 = sv;
        l->x0 = n;
        l->x4 = n;
    }
    {
        t = l->x4;
        t->x0 = fn_80268b30(fn_802cd3cc(s) + 1, D_8032e2c8, D_802fed08 + 0x476, 0x660, 4);
        fn_802cd314(t->x0, s);
        t->x4 = k;
        return t->x4;
    }
}
