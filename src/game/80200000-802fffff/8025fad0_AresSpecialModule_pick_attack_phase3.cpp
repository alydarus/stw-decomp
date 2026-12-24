/* AresSpecialModule_pick_attack_phase3 @ 8025fad0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ares.h"
extern char sda13_m6630;
extern "C" int Rng_int(char *, int);
extern "C" void AresSpecialModule_pick_attack_phase3(AresSpecialModule *t) {
    int i;
    for (i = 0; i < 2; i++) {
        int r = Rng_int(&sda13_m6630, 100);
        static int ov = 0;
        if (ov) r = ov;
        if (r < 20) t->step = 3;
        else if (r < 63) t->step = 5;
        else t->step = 4;
        if (t->step != t->last_attack) break;
    }
}
