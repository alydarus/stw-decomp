/* Act39_FallLoop_Begin @ 800825c4  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: called at the end of 80082114; Character flags233, flags234, state30c
 * from include/include/w6_types.h; hang_time at 0x240 from 800431b0; landed from 80082658.
 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0xbc];
    Bits *progress;
    char pc0[0xe0 - 0xc0];
    char timer[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end;
    int anim_id;
    Bits anim_flags;
    char p1b1[0x233 - 0x1b1];
    Bits flags233, flags234, flags235, flags236;
    char p237[0x240 - 0x237];
    u8 hang_time;
    char p241[0x30c - 0x241];
    Bits state30c;
};
struct Activity {
    Bits flags;
    Character *owner;
    int id;
    virtual ~Activity();                 /* 0x80022bbc */
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
/* Thrown: 80082658 updates it and lands the character */
struct Thrown : Activity {
    int landed;
};
/* opposite of EndLock in 8001022c; 80015898 writes the same pair after the same flags234 / hang_time stores */
static inline void StartLock(Character *a) {
    a->flags233.b1 = 0;
    a->flags233.b0 = 1;
}
extern "C" void Act39_FallLoop_Begin(Thrown *t) {
    t->owner->state30c.b1 = 1;
    t->flags.b5 = 0;
    t->flags.b6 = 0;
    t->flags.b3 = 0;
    Character *a = t->owner;
    a->flags234.b7 = 1;
    a->hang_time = 0;
    t->owner->flags234.b6 = 0;
    StartLock(t->owner);
    t->landed = 0;
    t->owner->flags234.b0 = 1;
}
