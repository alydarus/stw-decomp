/* 800ff2e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ff2e0 */
//CPP
#include "match/ctx.h"

/* copies a string and returns the end of the copy */
extern "C" char *fn_800ff2e0(char *to, const char *from) {
    while ((*to++ = *from++) != 0) {}
    return to - 1;
}
