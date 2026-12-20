/* 8000bc7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000bc7c */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x34]; u32 x34; char p38[0x14]; u32 x4c; } Obj;
int fn_8000bc7c(Obj **pp) {
    Obj *o = *pp;
    return o != 0 && (o->x34 != 0 || o->x4c != 0);
}
