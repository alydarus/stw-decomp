/* 800f30a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f30a0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Screen {
    char p0[0xc4];
    u8 xc4;
    u8 xc5;
    u8 done;
};
typedef void (*CardDone)(int result);
extern "C" Screen *sda_m74e0;
extern "C" void fn_801ad3c8(CardDone);
extern "C" void fn_800f30a0(int result) {
    if (result == 2 || result == 7 || sda_m74e0->xc4) {
        sda_m74e0->done = 1;
    } else {
        fn_801ad3c8(fn_800f30a0);
    }
}
