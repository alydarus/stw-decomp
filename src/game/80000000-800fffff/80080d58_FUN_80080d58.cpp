/* 80080d58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80080d58 */
//CPP
#include "match/ctx.h"


extern void *sda_m740c;
extern "C" void fn_80268d78(void *);
extern "C" void fn_80080d58(void *unused) {
    if (sda_m740c) fn_80268d78(sda_m740c);
}
