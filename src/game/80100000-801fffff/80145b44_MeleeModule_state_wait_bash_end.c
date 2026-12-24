/* MeleeModule_state_wait_bash_end @ 80145b44  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: raw *(int *)(p + off) reads
   replaced by a Brain struct with named fields.
   AI state pick: the choose() inline is expanded twice in the DOL (once when not busy, once when the timer ran out).
   Evidence (grey): li 1 before the two bit tests = the inline reads the target's activity byte through a local
   pointer into a u8 flag. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Brain {
    char p0[0xfc];
    Character *target;
    char p100[0x11c - 0x100];
    int stance;
    char p120[0x12c - 0x120];
    int order;
} Brain;
typedef struct TargetModule { char p0[0x3c]; Bits8 order_flags; } TargetModule;
typedef struct Ai {
    char p0[0x28];
    Brain *brain;
    Character *owner;
    TargetModule *navigator;
    char p34[0x3c - 0x34];
    void *goal;
    char p40[4];
    int prev_state;
    char p48[0x50 - 0x48];
    f32 timer;
    char p54[0x64 - 0x54];
    Bits8 f64;
    Bits8 f65;
    char p66[2];
    int next_state;
} Ai;

void MeleeModule_set_state(Ai *ai, int state);

static inline void choose(Ai *ai)
{
    ai->timer = 0.0f;
    ai->next_state = 3;
    if (!ai->goal || ai->f64.b7) {
        MeleeModule_set_state(ai, 1);
    } else {
        if (ai->f65.b0) {
            switch (ai->brain->order) {
            case 2:
                MeleeModule_set_state(ai, 2);
                return;
            case 1:
                MeleeModule_set_state(ai, 7);
                return;
            }
            ai->f65.b0 = 0;
        }
        if (ai->brain->stance != 1) {
            if (ai->prev_state != 1) MeleeModule_set_state(ai, 0);
        } else if (ai->navigator->order_flags.b0) {
            MeleeModule_set_state(ai, 9);
        } else {
            if (ai->owner->state30c.b0) {
                u8 ok = 1;
                Bits8 *act = &ai->brain->target->activity.data.flags.byte.hi;
                if (!act->b2 && !act->b1) ok = 0;
                if (!ok) {
                    MeleeModule_set_state(ai, 10);
                    return;
                }
            }
            if (ai->next_state != 3) MeleeModule_set_state(ai, ai->next_state);
            else MeleeModule_set_state(ai, 3);
        }
    }
}

void MeleeModule_state_wait_bash_end(Ai *ai)
{
    if (!ai->owner->state30c.b3) choose(ai);
    if (ai->timer <= 0.0f) choose(ai);
    else if (ai->owner->state30c.b1) {
        ai->next_state = 3;
        MeleeModule_set_state(ai, 9);
    }
}
