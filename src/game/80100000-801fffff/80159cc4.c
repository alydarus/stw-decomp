/* 80159cc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80159cc4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct N { struct N *x0; char p4[4]; struct N *x8; } N;
typedef struct { N *head; char p4[4]; u8 n; char p9[3]; } T;
typedef struct { u16 h0; u16 h2; T *tab; } G;
typedef struct { int x0; int x4; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f8; char p9[3]; int xc; } S;
extern G sda_m6e50;
extern int sda_m6630;
extern int fn_80206120(void *, int);
extern void fn_8017fd78(S *, N *);
extern void fn_8017fec0(S *);
static inline N *pick(N *n, int r) {
    int k = 0;
    while (n) {
        if (k == r) return n->x0;
        n = n->x8;
        k++;
    }
    return 0;
}

void fn_80159cc4(int k) {
    S s;
    N *n = 0;
    s.x0 = 0;
    s.x4 = 0;
    s.f8.a = 0;
    s.xc = 0;
    if (k >= 0x4a && k < 0x66) {
        int r = fn_80206120(&sda_m6630, ((u8 *)(&sda_m6e50)->tab)[(k - 0x4a) * (&sda_m6e50)->h2 * 0xc + 8] - 1);
        n = pick((&sda_m6e50)->tab[(k - 0x4a) * (&sda_m6e50)->h2].head, r);
    }
    if (n) {
        fn_8017fd78(&s, n);
        fn_8017fec0(&s);
    }
}
