/* 80030d44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PATROL_SetState1 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
/* class not known: no vtable holds this function, so it is named after it */
struct Order_80030d44 {
    char p0[0x94 - 0x0];
    f32 stand_time;
    char p98[0xb4 - 0x98];
    int state;
};
extern int sda13_m6630;       /* state of the random numbers */
extern "C" int Rng_int(int *state, int maximum);
extern "C" void Ent_ACT_CIVILIAN_PATROL_SetState1(Order_80030d44 *o) {
    o->state = 1;
    o->stand_time = Rng_int(&sda13_m6630, 20) + 20;
}
