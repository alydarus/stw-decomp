/* 801ede80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct R { char p[0x60]; float t[6][3]; char pad[8]; int a[6]; } R;
typedef struct E { char p[0xbc]; R *xbc; char pc0[0x254 - 0xc0]; int x254; char p258[0x5f4 - 0x258]; int x5f4; } E;
typedef struct O { char p[0x20]; E *x20; } O;
extern unsigned __cvt_fp2unsigned(float);
extern void fn_801edf44(O *, unsigned);
void fn_801ede80(O *o, unsigned a) {
    E *e = o->x20;
    int s = e->x254;
    if (s == 0x20 || s == 0x24 || s == 0x2b) {
        R *b = e->xbc;
        u8 k;
        int i = e->x5f4;
        unsigned n;
        if (i >= 6) i = 0;
        k = b->a[i];
        if (k >= 3) k = 0;
        n = __cvt_fp2unsigned((float)a / b->t[i][k]);
        if (n > 0x50) n = 0x50;
        fn_801edf44(o, n);
    }
}

