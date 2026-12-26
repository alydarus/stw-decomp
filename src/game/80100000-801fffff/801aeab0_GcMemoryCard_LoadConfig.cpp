/* 801aeab0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GcMemoryCard_LoadConfig */
//CPP
#include "match/ctx.h"

struct CardBuffer { char p0[0x800]; char saves[5][0x3bc]; char settings[0xc0]; char fileName[0x40]; };    /* as in 0x801aded8 */
extern CardBuffer *sda_m6988;
extern int sda_m6970;    /* result of the card work */
extern void (*sda13_m69a4)(int);
extern "C" void *CopyBytes(void *to, const void *from, int size);    /* memcpy */
extern "C" void GcMemoryCard_LoadConfig(void *to) {
    CopyBytes(to, sda_m6988->settings, 0xc0);
    sda_m6970 = 0;
    sda13_m69a4(0);
}
