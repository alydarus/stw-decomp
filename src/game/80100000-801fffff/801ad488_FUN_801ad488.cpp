/* 801ad488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ad488 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct SaveGame;
typedef void (*CardDone)(int);
extern CardDone sda_m69a4;
extern int sda_m6998;    /* what is being done; 2 = loading */
extern "C" void fn_801ae8e8(SaveGame *to, u8 slot);
extern "C" void fn_801ad488(int slot, SaveGame *to, CardDone done) {
    sda_m69a4 = done;
    sda_m6998 = 2;
    fn_801ae8e8(to, slot);
}
