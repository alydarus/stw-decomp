/* 80080d58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MaterialDatabase_FreeLoadBuffer */
//CPP
#include "match/ctx.h"


extern void *sda_m740c;
extern "C" void Memory_Free(void *);
extern "C" void MaterialDatabase_FreeLoadBuffer(void *unused) {
    if (sda_m740c) Memory_Free(sda_m740c);
}
