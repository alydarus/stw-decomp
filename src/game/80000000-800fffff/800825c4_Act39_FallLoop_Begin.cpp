/* Act39_FallLoop_Begin @ 800825c4  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: called at the end of 80082114; Character flags233, flags234, state30c
 * from include/include/w6_types.h; hang_time at 0x240 from 800431b0; landed from 80082658.
 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
/* Act39_FallLoop: 80082658 updates it and lands the character */
struct Act39_FallLoop : Activity {
    int landed;
};
/* opposite of EndLock in 8001022c; 80015898 writes the same pair after the same flags234 / hang_time stores */
static inline void StartLock(Character *a) {
    a->flags233.b6 = 0;
    a->flags233.b7 = 1;
}
extern "C" void Act39_FallLoop_Begin(Act39_FallLoop *t) {
    t->owner->state30c.b6 = 1;
    t->byte().hi.b2 = 0;
    t->byte().hi.b1 = 0;
    t->byte().hi.b4 = 0;
    Character *a = t->owner;
    a->flags234.b0 = 1;
    a->hang_time = 0;
    t->owner->flags234.b1 = 0;
    StartLock(t->owner);
    t->landed = 0;
    t->owner->flags234.b7 = 1;
}
