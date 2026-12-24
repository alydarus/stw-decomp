/* Act34_Hide_ctor @ 8001aba4  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct Act34_Hide : Activity { Act34_Hide(Character *o, float sp); virtual void d0(); };
Act34_Hide::Act34_Hide(Character *o, float sp) : Activity(o, 0x34) {
    o->state30c.b6 = 1;
    f1 = 1;
    if (o->anim.clip_id != 0x76) loopS(o, 0x76, sp);
}
void use_d(Character *o, float sp) { new Act34_Hide(o, sp); }
