/* CL_8025fb80 @ 8025fb80  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
extern char sda13_m6630;
extern "C" int Rng_int(char *, int);
struct T { char p[0x58]; int f58, f5c; };
extern "C" void fn_8025fb80(T *t, int a, int b) {
    int i;
    for (i = 0; i < 2; i++) {
        int r = Rng_int(&sda13_m6630, 100);
        static int ov = 0;
        if (ov) r = ov;
        if (r < 10) t->f58 = 3;
        else if (r < 50) t->f58 = 5;
        else { t->f58 = 4; if (r > 80) break; }
        if (t->f58 != t->f5c) break;
    }
}
