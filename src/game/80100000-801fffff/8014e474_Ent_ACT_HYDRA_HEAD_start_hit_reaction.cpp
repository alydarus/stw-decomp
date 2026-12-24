/* 8014e474 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_start_hit_reaction; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014cdb8 uses HydraHead.actor (+0x20), state (+0x58) and place (+0x5c).
   character_generated.h gives char_type at +0xc4 and activity at +0x24c,
   followed by activity_owner at +0x2cc (8001e67c).
   801517d8 takes two byte arguments before place. Same activity flag writes as EndActivity in 8014e3f0. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct HydraHead {
    char p0[0x20];
    Character *actor;
    char p24[0x58 - 0x24];
    int state;
    u8 place;
} HydraHead;

extern "C" void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int state);
extern "C" void Activities_StartHydraHit(ActivitySlot *, u8, u8, int, int);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int type);

extern "C" void Ent_ACT_HYDRA_HEAD_start_hit_reaction(HydraHead *guide, u8 a, u8 b, int c)
{
    if (guide->actor && guide->state != 19) {
        SoundSystem_PlayCharacterSound(guide->actor, 15, guide->actor->char_type);
        Character *actor = guide->actor;
        actor->activity.data.flags.half.f1 = 1;
        actor->activity.data.flags.half.f4 = 1;
        actor->activity.data.flags.half.f11 = 1;
        Activities_StartHydraHit(&guide->actor->activity, a, b, guide->place, c);
        Ent_ACT_HYDRA_HEAD_set_state(guide, 3);
    }
}
