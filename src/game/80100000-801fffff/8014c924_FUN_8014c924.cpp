/* 8014c924 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014c924 */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Character;
struct HydraPlan { char p0[0x24]; Character *speaker; };
/* leads one head of the hydra (as in 8014cdb8) */
struct Guide {
    char p0[0x20];
    Character *actor;
    char p24[0x58 - 0x24];
    int state;
    char p5c[0x80 - 0x5c];
    f32 waited;
    int x84;
};
extern "C" HydraPlan *fn_80155e18();
extern "C" void fn_8014ccc4(Guide *, int state);
extern "C" void fn_8014c924(Guide *guide, int a) {
    if (guide->state == 8 || guide->state == 9 || guide->state == 13 || guide->state == 11) {
        HydraPlan *plan = fn_80155e18();
        if (guide->actor != plan->speaker) return;
    }
    fn_8014ccc4(guide, 5);
    guide->waited = 0.0f;
    guide->x84 = a;
}
