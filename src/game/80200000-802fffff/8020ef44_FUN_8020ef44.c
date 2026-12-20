/* FUN_8020ef44 @ 8020ef44 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate s16 */
#include "match/ctx.h"
int fn_8020ef44(char *p) {
    float s = *(float *)(p + 0xc) + *(float *)(p + 0x10);
    s16 i = (int)s;
    *(float *)(p + 0x10) = s - i;
    return i;
}
