/* 800127b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__10Act1e_RollFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311654 of the Act1e_Roll destructor (80012874), id 0x1e; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26 / 0x27 are GREEK\SPARTAN\roll_left / roll_right. */
//CPP
#include "match/ctx.h"
#include "match/G2/act3.h"

struct Act1e_Roll : Activity {
    virtual ~Act1e_Roll();
    void AnimEnded();
};
void Act1e_Roll::AnimEnded() {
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
