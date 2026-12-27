/* 80016174 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__10Act37_JumpFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117e0 of the Act37_Jump destructor (80016620), id 0x37; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x110 / 0x111 / 0x112 are jump_up / jump_down / Fall_Loop. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void Character_FinishDeath(Character *);
#define XC4(o) (*(int *)((char *)(o) + 0xc4))
struct Act37_Jump : Activity {
    virtual ~Act37_Jump();
    int x10;
    void AnimEnded();
};
void Act37_Jump::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0x10f: {
        o->flags234.b0 = 1;
        o->hang_time = 0;
        Character *q = owner;
        q->flags233.b6 = 0;
        q->flags233.b7 = 1;
        loopS(owner, 0x110, 0.5f);
        x10 = 1;
        break;
    }
    case 0x110:
        if (XC4(o) == 0x4c) loop(o, 0x111);
        break;
    case 0x111:
        loop(o, 0x112);
        break;
    case 0x112:
        rewind(o);
        break;
    case 0x113:
        loop(o, 0);
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        break;
    case 0:
        rewind(o);
        break;
    case 0x115:
        loop(o, 0x116);
        Character_FinishDeath(owner);
        break;
    case 0x116:
        rewind(o);
        break;
    case 0x114:
        break;
    }
}
