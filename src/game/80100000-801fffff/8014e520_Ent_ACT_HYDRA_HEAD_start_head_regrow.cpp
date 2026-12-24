/* 8014e520 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_start_head_regrow */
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
struct HydraHead {
    char p0[0x20];
    Character *actor;
    char p24[0x5c - 0x24];
    u8 place;
};
extern "C" void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int state);
extern "C" void Activities_StartHydraNeckRegrow(ActivitySlot *, int place);
extern "C" void Ent_ACT_HYDRA_HEAD_start_head_regrow(HydraHead *guide) {
    if (guide->actor) {
        Ent_ACT_HYDRA_HEAD_set_state(guide, 17);
        ((CharacterFns *)guide->actor)->EndActivity();
        Activities_StartHydraNeckRegrow(&guide->actor->activity, guide->place);
    }
}
