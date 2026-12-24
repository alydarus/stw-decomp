/* 801ae830 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GcMemoryCard_ReadHeaders */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct CardBuffer { char p0[0x800]; char saves[5][0x3bc]; char settings[0xc0]; char fileName[0x40]; };    /* as in 0x801aded8 */
extern CardBuffer *sda_m6988;
extern int D_803c7688[6];
extern int sda_m6970, sda_m696c;    /* result and step of the card work */
extern "C" void ZeroBytes(void *, int size);    /* clears memory */
extern "C" void MemoryCard_Poll();
extern "C" void GcMemoryCard_ReadHeaders(const int *sizes) {
    for (u8 i = 0; i < 6; i++) D_803c7688[i] = sizes[i];
    ZeroBytes(sda_m6988->saves, 0x13ac);    /* the saves, the settings and the file name */
    sda_m6970 = 15;
    MemoryCard_Poll();
    sda_m696c = 1;
}
