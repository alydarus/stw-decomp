/* 8014a528 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a528 */
#include "match/ctx.h"
typedef signed char s8; typedef unsigned char u8;
typedef struct { char p[0x230]; unsigned t[8]; } O;
extern u8 arr_8014a5c4(O *, s8);
int fn_8014a528(O *o, s8 a) {
    if (a < 0) return 0;
    if (a >= 7) return 0;
    return !arr_8014a5c4(o, a - 1) && o->t[a] == 0 && !arr_8014a5c4(o, a + 1);
}
