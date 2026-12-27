/* near_ring_post_cond4 @ 800e7404  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: posts note type 4 with the shooter if he can be attacked; only caller Character_TakeArrowHit 800501d0; sister
   CombatManager_OnAttackedBy. */
/* CombatManager.ring and navigator follow w6_types.h. GC 8012b22c reads target at +0x2c and takes flags in r5/r6, squared distance in f1. GC 800e7558..800e756c writes the pointer, word and flag even if the full-ring handler returns with a null slot. */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/combat_manager.h"

typedef struct Character Character;
typedef struct TargetModule { char p0[0x2c]; Character *target; } TargetModule;

extern char D_802F9958[];
u8 TargetModule_can_attack(TargetModule *, Character *, u8, u8, f32);

void CombatManager_OnArrowHitBy(CombatManager *manager, Character *character)
{
    if (manager->active != 0) {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;

        if (character != manager->navigator->target) {
            if (!TargetModule_can_attack(manager->navigator, character, 0, 1, -1.0f))
                return;
        }

        r_ = &(*(struct Ring *)&manager->ring);
        RING_POST((char *)manager, 4, D_802F9958 + 0x586, s)
        *(Character **)s = character;
        s->sender = 8;
        s->flag = 1;
    }
}
