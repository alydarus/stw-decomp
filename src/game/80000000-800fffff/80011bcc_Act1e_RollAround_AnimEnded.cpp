/* 80011bcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__16Act1e_RollAroundFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Slot +0x10 (AnimEnded) of the class table 0x80311668, whose destructor is 80011c90; the body is the one of 800127b0. */
//CPP
#include "match/ctx.h"
#include "match/G2/act3.h"

struct Act1e_RollAround : Activity {
    virtual ~Act1e_RollAround();
    void AnimEnded();
};
void Act1e_RollAround::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0x26:
    case 0x27:
        play(o, 0x20);
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        break;
    }
}
