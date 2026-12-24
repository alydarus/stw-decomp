/* 8014e520 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014e520 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
/* the activity of a character */
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void EndActivity() {
        activity.data.flags.half.f1 = 1;
        activity.data.flags.half.f4 = 1;
        activity.data.flags.half.f11 = 1;
    }
};
/* leads one head of the hydra (as in 8014cdb8) */
struct Guide {
    char p0[0x20];
    Character *actor;
    char p24[0x5c - 0x24];
    u8 place;
};
extern "C" void fn_8014ccc4(Guide *, int state);
extern "C" void fn_8014ec98(ActivitySlot *, u8 place);
extern "C" void fn_8014e520(Guide *guide) {
    if (guide->actor) {
        fn_8014ccc4(guide, 17);
        ((CharacterFns *)guide->actor)->EndActivity();
        fn_8014ec98(&guide->actor->activity, guide->place);
    }
}
