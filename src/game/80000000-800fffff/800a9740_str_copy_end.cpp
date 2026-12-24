/* 800a9740 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func str_copy_end */
//CPP
#include "match/ctx.h"

/* copies a string and returns its end, so that the next piece can be appended */
extern "C" char *str_copy_end(char *to, const char *from) {
    while ((*to++ = *from++) != 0) {
    }
    return to - 1;
}
