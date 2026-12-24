/* 8014a528 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_IsPlaceFree */
#include "match/ctx.h"
typedef signed char s8; typedef unsigned char u8;
typedef struct { char p[0x230]; unsigned t[8]; } O;
extern u8 HydraHeads_HasAttacker(O *, s8);
int HydraHeads_IsPlaceFree(O *o, s8 a) {
    if (a < 0) return 0;
    if (a >= 7) return 0;
    return !HydraHeads_HasAttacker(o, a - 1) && o->t[a] == 0 && !HydraHeads_HasAttacker(o, a + 1);
}
