/* FUN_8020eef4 @ 8020eef4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
int fn_8020eef4(char *p) {
    float s = *(float *)(p + 0x14) + *(float *)(p + 0x18);
    s8 i = (int)s;
    *(float *)(p + 0x18) = s - i;
    return i;
}
