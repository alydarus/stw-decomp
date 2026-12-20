/* 8018c33c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018c33c */
//CPP
#include "match/ctx.h"

struct Thing;
extern Thing *sda13_m6ae8;
extern "C" void fn_8000ade4(Thing *);
extern "C" void fn_8018c33c() {
    if (sda13_m6ae8) {
        fn_8000ade4(sda13_m6ae8);
        sda13_m6ae8 = 0;
    }
}
