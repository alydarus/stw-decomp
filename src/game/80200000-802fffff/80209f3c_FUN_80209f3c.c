/* FUN_80209f3c @ 80209f3c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
int fn_80209f3c(char *p) {
    float s = *(float *)(p + 0x10) + *(float *)(p + 0x14);
    s8 i = (int)s;
    *(float *)(p + 0x14) = s - i;
    return i;
}
