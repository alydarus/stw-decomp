/* 801ae89c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ae89c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern u8 sda_m698a;
extern int sda_m6970, sda_m696c;    /* result and step of the card work */
extern void *sda_m6974;             /* the work area of the card */
extern "C" void fn_801ad848();
extern "C" int CARDMountAsync(int channel, void *workArea, void (*detached)(int, int), void (*attached)(int, int));    /* CARDMountAsync */
extern "C" void fn_801ae89c() {
    sda_m698a = 1;
    sda_m6970 = 15;
    fn_801ad848();
    sda_m696c = 7;
    CARDMountAsync(0, sda_m6974, 0, 0);
}
