/* CL_8025fad0 @ 8025fad0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
extern char sda13_m6630;
int fn_80206120(char *, int);
struct T { char p[0x58]; int f58, f5c; };
extern "C" void fn_8025fad0(T *t, int a, int b) {
    int i;
    for (i = 0; i < 2; i++) {
        int r = fn_80206120(&sda13_m6630, 100);
        static int ov = 0;
        if (ov) r = ov;
        if (r < 20) t->f58 = 3;
        else if (r < 63) t->f58 = 5;
        else t->f58 = 4;
        if (t->f58 != t->f5c) break;
    }
}
