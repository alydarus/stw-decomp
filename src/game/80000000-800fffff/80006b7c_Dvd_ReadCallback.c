/* Dvd_ReadCallback @ 80006b7c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80006ba8, in Dvd_ReadBlocking. */
#include "match/ctx.h"

extern int sda_m78e8;

void Dvd_ReadCallback(int p) {
    sda_m78e8 = p;
}
