/* 800f31b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f31b4 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Profile { int x0[48]; };
struct Screen {
    char p0[0xc4];
    u8 xc4;
    u8 xc5;
    u8 done;
};
extern "C" Screen *sda_m74e0;
extern "C" Profile D_803a7ed0;
extern "C" void fn_800f4414(Screen *, int key, int value);    /* sets a number of the menu */
extern "C" u8 fn_801ad79c(void *data, u32 size);
extern "C" void fn_800f21b8(Screen *);    /* profile to Screen */
extern "C" void fn_800f31b4(int result) {
    fn_800f4414(sda_m74e0, 4, (u8)result);
    if (result == 0) {
        if (fn_801ad79c(&D_803a7ed0, sizeof(Profile))) {
            fn_800f4414(sda_m74e0, 4, 6);
        } else {
            fn_800f21b8(sda_m74e0);
        }
    }
    sda_m74e0->done = 1;
}
