/* fn_80145b44 @ 80145b44  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: raw *(int *)(p + off) reads
   replaced by a Brain struct with named fields.
   AI state pick: the choose() inline is expanded twice in the DOL (once when not busy, once when the timer ran out).
   Evidence (grey): li 1 before the two bit tests = the inline reads the target's activity byte through a local
   pointer into a u8 flag. */
#include "match/ctx.h"

typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct Ch { char p0[0x24c]; B8 activity; char p24d[0x30c - 0x24d]; B8 f30c; } Ch;
typedef struct Brain {
    char p0[0xfc];
    Ch *target;
    char p100[0x11c - 0x100];
    int stance;
    char p120[0x12c - 0x120];
    int order;
} Brain;
typedef struct Squad { char p0[0x3c]; B8 f3c; } Squad;
typedef struct Ai {
    char p0[0x28];
    Brain *brain;
    Ch *owner;
    Squad *squad;
    char p34[0x3c - 0x34];
    void *goal;
    char p40[4];
    int prev_state;
    char p48[0x50 - 0x48];
    f32 timer;
    char p54[0x64 - 0x54];
    B8 f64;
    B8 f65;
    char p66[2];
    int next_state;
} Ai;

void fn_80142738(Ai *ai, int state);

static inline void choose(Ai *ai)
{
    ai->timer = 0.0f;
    ai->next_state = 3;
    if (!ai->goal || ai->f64.b7) {
        fn_80142738(ai, 1);
    } else {
        if (ai->f65.b0) {
            switch (ai->brain->order) {
            case 2:
                fn_80142738(ai, 2);
                return;
            case 1:
                fn_80142738(ai, 7);
                return;
            }
            ai->f65.b0 = 0;
        }
        if (ai->brain->stance != 1) {
            if (ai->prev_state != 1) fn_80142738(ai, 0);
        } else if (ai->squad->f3c.b0) {
            fn_80142738(ai, 9);
        } else {
            if (ai->owner->f30c.b0) {
                u8 ok = 1;
                B8 *act = &ai->brain->target->activity;
                if (!act->b2 && !act->b1) ok = 0;
                if (!ok) {
                    fn_80142738(ai, 10);
                    return;
                }
            }
            if (ai->next_state != 3) fn_80142738(ai, ai->next_state);
            else fn_80142738(ai, 3);
        }
    }
}

void fn_80145b44(Ai *ai)
{
    if (!ai->owner->f30c.b3) choose(ai);
    if (ai->timer <= 0.0f) choose(ai);
    else if (ai->owner->f30c.b1) {
        ai->next_state = 3;
        fn_80142738(ai, 9);
    }
}
