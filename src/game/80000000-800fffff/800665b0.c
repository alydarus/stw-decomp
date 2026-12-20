/* 800665b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800665b0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xc]; void *x0c; } O;
extern u8 fn_80066434(void *);
int fn_800665b0(const O *o) {
    void *p = o->x0c;
    int r = 0;
    if (p == 0 || fn_80066434(p)) r = 1;
    return r;
}
