/* 8005625c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005625c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0xbc]; void *xbc; char pc0[0x20]; char xe0[0xe0]; void **x1c0; char p1c4[0x5f4 - 0x1c4]; int x5f4; int x5f8; } O;
extern u8 fn_80056a38(void *, u8);
extern void fn_8003c23c(void *, void *);
void fn_8005625c(O *o) {
    int kk;
    s8 k;
    u8 found;
    found = 0;
    k = o->x5f4;
    while (!found) {
        k--;
        if (k < 0) k = 3;
        if (fn_80056a38(o->xbc, k)) {
            kk = k;
            found = 1;
            fn_8003c23c(o->xe0, o->x1c0[(u8)kk]);
            o->x5f4 = kk;
            if (kk == 1) {
                o->x5f8 = 1;
            } else if (kk == 2) {
                o->x5f8 = 2;
            } else if (kk == 3) {
                o->x5f8 = 3;
            } else {
                o->x5f8 = 0;
            }
        }
    }
}
