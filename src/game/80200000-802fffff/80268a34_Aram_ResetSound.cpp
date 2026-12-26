/* 80268a34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Aram_ResetSound */
//CPP
#include "match/ctx.h"

/* sound memory: blocks are taken from both ends of one range */
extern int sda13_m61bc;
int sda13_m61c0;    /* bottom and top of the range, set at 0x802688c0 */
extern int sda_m61d0, sda_m61cc;    /* first free place from below and from above */
extern int sda_m61c8;
int sda_m61c4;    /* size of the last block from below and from above */
/* empties the lower part; hands back the first free place like 0x802689cc */
extern "C" int Aram_ResetSound() {
    sda_m61c8 = 0;
    return sda_m61d0 = sda13_m61c0;
}
