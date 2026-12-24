/* AresSpecialModule_pick_attack_phase4 @ 8025fb80  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ares.h"
extern char sda13_m6630;
extern "C" int Rng_int(char *, int);
extern "C" void AresSpecialModule_pick_attack_phase4(AresSpecialModule *t) {
    int i;
    for (i = 0; i < 2; i++) {
        int r = Rng_int(&sda13_m6630, 100);
        static int ov = 0;
        if (ov) r = ov;
        if (r < 10) t->step = 3;
        else if (r < 50) t->step = 5;
        else { t->step = 4; if (r > 80) break; }
        if (t->step != t->last_attack) break;
    }
}
