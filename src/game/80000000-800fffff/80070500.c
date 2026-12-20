/* 80070500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80070500 */
#include "match/ctx.h"
typedef unsigned char u8; typedef unsigned short u16;
typedef struct { char p[0x30]; char *x30; unsigned x34; char *x38; } O;
extern u8 fn_80070598(O *, char *);
extern void fn_8007061c(O *, char *, int);
void fn_80070500(O *o) {
    if (o->x34 != 0) {
        int off; int k; unsigned i; i = 0; off = 0;
        for (; i < o->x34 - 1; ) {
            char *t = o->x30;
            char *base = o->x38;
            int a, b, n;
            i++;
            a = *(u16 *)(t + off);
            off += 2;
            b = *(u16 *)(t + off);
            k = a << 4;
            n = b - a;
            if (fn_80070598(o, base + k)) fn_8007061c(o, o->x38 + k, n);
        }
    }
}
