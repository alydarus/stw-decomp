/* 8014e690 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014e690 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
/* the activity of a character */
struct ActivitySlot {
    Bits x0;
    Bits x1;
};
struct Character {
    char p0[0xc4];
    int type;
    char pc8[0x24c - 0xc8];
    ActivitySlot activity;
    void EndActivity() {
        activity.x0.b1 = 1;
        activity.x0.b4 = 1;
        activity.x1.b3 = 1;
    }
};
/* leads one head of the hydra (as in 8014cdb8) */
struct Guide {
    char p0[0x20];
    Character *actor;
    char p24[0x68 - 0x24];
    u8 x68;
    u8 x69;
};
extern "C" void fn_8014edc8(ActivitySlot *, u8);
extern "C" void fn_8014e690(Guide *guide) {
    if (guide->actor) {
        guide->actor->EndActivity();
        fn_8014edc8(&guide->actor->activity, guide->x68);
        guide->x69 = 1;
    }
}
