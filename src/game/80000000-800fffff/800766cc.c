/* 800766cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800766cc */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x1c]; int cnt; u32 arr[1]; } O;
int fn_800766cc(O *o, u32 v) {
    int i = 0;
    while (o->arr[i] != 0) i++;
    o->arr[i] = v;
    o->cnt++;
    return i;
}
