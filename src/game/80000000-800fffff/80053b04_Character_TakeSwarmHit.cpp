/* Character_TakeSwarmHit @ 80053b04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Heavy hit from slot 4 of the attacker's damage table. Xbox partner 0xd0010 (thiscall on the victim) has the same
   flow: victims of type 0x3f/0x48 forward the hit to their current order (`call [edx+0x130]`, GC +0x138, arguments
   attacker, amount, 5, 0); the others take it through Character_ApplyDamage (Xbox 0xaa530) and, when they survive, play the
   0x21 (head bit +0x7a of the battle record set) or 0x10 reaction and restart the activity with bits 0x812.
   Evidence and grey-area calls:
   - Character+0xbc is the player's progress record (character_generated.h): 6 x 3 damage floats at +0x60 and the
     level of each slot at +0xb0; 80053b14..48 keeps the signed slot test and the level clamp of 8004f7a8.
   - Character+0x53c is the current order (Class_v803145bc, header entity_iface_803145bc.h, same interface as PR #69):
     80053b98..ba4 loads the vptr straight into r12, a real virtual call.
   - The amount word goes to both calls without extsh (80053b78/b8c/bb4), so the order slot and Character_ApplyDamage take int.
   - Activities_StartDeathStandingFrom forwards its second argument to the activity constructor __ct__1DFP2OwP1Si,
     which tests it as a pointer (800ad850): the attacker, declared as in the other callers.
   - r13-0x69c0 is D_804792c0 (0x804792c0), passed to Character_SpawnBloodCloud together with the victim. */
/* Review: the catalogue repeats fn at 86 addresses. Use the address for this external entry.
   The compiled death-activity wrapper at 80020f54 exports Activities_StartDeathStandingFrom. */
#include "include/character_hit_800468e0.h"

extern void *D_804792c0;
extern "C" {
int Character_ApplyDamage(Ch *victim, int amount, Ch *from, bool force);
void SoundSystem_PlayCharacterSound(Ch *c, u32 snd, int type);
void Character_SpawnBloodCloud(void *e, const Ch *c);
void Activities_StartDeathStandingFrom(HitActivity *t, Ch *from, const int *b);
}

extern "C" int Character_TakeSwarmHit(Ch *victim, Ch *from) {
    int amount = (int)(50.0f * from->progress->hit_damage(4));
    if (victim->char_type == 0x3f || victim->char_type == 0x48) {
        victim->order_cur->OnDamage(from, amount, 5, 0);
        return 0;
    }
    if (Character_ApplyDamage(victim, amount, from, false) == 0) {
        if (victim->health.stats->f7a.can_be_beheaded) {
            SoundSystem_PlayCharacterSound(victim, 0x21, -1);
            victim->f233.f08 = 1;
            Character_SpawnBloodCloud(D_804792c0, victim);
        } else {
            SoundSystem_PlayCharacterSound(victim, 0x10, -1);
        }
        HitActivity *act = &victim->activity;
        act->set_0812();
        Activities_StartDeathStandingFrom(act, from, 0);
        return 1;
    }
    return 0;
}

