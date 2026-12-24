/* 800ff2e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func str_copy_end_b */
//CPP
#include "match/ctx.h"

/* copies a string and returns the end of the copy */
extern "C" char *str_copy_end_b(char *to, const char *from) {
    while ((*to++ = *from++) != 0) {}
    return to - 1;
}
