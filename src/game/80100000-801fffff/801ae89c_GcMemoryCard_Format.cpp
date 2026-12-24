/* 801ae89c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GcMemoryCard_Format */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern u8 sda_m698a;
extern int sda_m6970, sda_m696c;    /* result and step of the card work */
extern void *sda_m6974;             /* the work area of the card */
extern "C" void MemoryCard_Poll();
extern "C" int CARDMountAsync(int channel, void *workArea, void (*detached)(int, int), void (*attached)(int, int));    /* CARDMountAsync */
extern "C" void GcMemoryCard_Format() {
    sda_m698a = 1;
    sda_m6970 = 15;
    MemoryCard_Poll();
    sda_m696c = 7;
    CARDMountAsync(0, sda_m6974, 0, 0);
}
