/* FUN_802435e4 @ 802435e4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
int fn_802435e4(char *p) {
    float s = *(float *)(p + 0x20) + *(float *)(p + 0x24);
    s8 i = (int)s;
    *(float *)(p + 0x24) = s - i;
    return i;
}
