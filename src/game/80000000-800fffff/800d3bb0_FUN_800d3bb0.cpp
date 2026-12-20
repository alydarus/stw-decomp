/* 800d3bb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d3bb0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct List { char p0[0x20]; u8 n; void **item; };
/* appends one pointer */
extern "C" void fn_800d3bb0(List *l, void *item) {
    l->item[l->n] = item;
    l->n++;
}
