/* 8014e3f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_die */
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
};
extern "C" void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int state);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int type);
extern "C" void Activities_StartHydraDeath(ActivitySlot *);
extern "C" void Ent_ACT_HYDRA_HEAD_die(HydraHead *guide) {
    if (guide->actor) {
        Ent_ACT_HYDRA_HEAD_set_state(guide, 20);
        SoundSystem_PlayCharacterSound(guide->actor, 13, guide->actor->char_type);
        ((CharacterFns *)guide->actor)->EndActivity();
        Activities_StartHydraDeath(&guide->actor->activity);
    }
}
