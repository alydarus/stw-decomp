/* 8007fbc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007fbc8 */
//CPP
#include "match/ctx.h"


extern int sda_m7430, sda_m7438, sda_m7448;    /* counts */
extern void *sda_m7408, *sda_m7414, *sda_m741c, *sda_m7428;
extern "C" {
void fn_8023de64(void);
void fn_80084b64(void);
void fn_80268d78(void *);
}
extern "C" void fn_8007fbc8(void) {
    sda_m7430 = 0;
    sda_m7448 = 0;
    sda_m7438 = 0;
    fn_8023de64();
    fn_80268d78(sda_m7428);
    if (sda_m741c) fn_80268d78(sda_m741c);
    if (sda_m7414) fn_80268d78(sda_m7414);
    if (sda_m7408) fn_80268d78(sda_m7408);
    fn_80084b64();
}
