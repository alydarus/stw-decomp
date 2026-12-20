/* FUN_802462c8 @ 802462c8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
int fn_802462c8(char *p) {
    float s = *(float *)(p + 0x1c) + *(float *)(p + 0x20);
    s8 i = (int)s;
    *(float *)(p + 0x20) = s - i;
    return i;
}
