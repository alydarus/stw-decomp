/* 800f30f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f30f8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Screen {
    char p0[0xc4];
    u8 xc4;
    u8 xc5;
    u8 done;
};
extern "C" Screen *sda_m74e0;
extern "C" void fn_800f4414(Screen *, int key, int value);    /* sets a number of the menu */
extern "C" void fn_800f30f8(int result) {
    fn_800f4414(sda_m74e0, 4, (u8)result);
    sda_m74e0->done = 1;
}
