/* Act2c_SSSweepAttack_dtor @ 801de36c  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* rage attack (activity whose constructor 801de44c / 801de530 blocks the rage meter with 801edfd4): the end lets it fill again */
typedef struct Act { Bits8 x0; u8 x1[3]; Character *owner; int id; const void *vtbl; u8 x10[0x70 - 0x10]; u8 slow_motion[1]; } Act;
extern char D_803316FC[];
void PowerMeter_unlock(void *);
void SlowMotion_dtor(u8 *, int);
void __dt__10AttackBaseFv(Act *, int);
Act *Act2c_SSSweepAttack_dtor(Act *p) {
    if (p != 0) {
        p->vtbl = D_803316FC;
        p->owner->health.attack_state = 0;
        p->owner->flags5d0.b3 = 0;
        p->owner->flags235.b4 = 0;
        { Character *o = p->owner; o->flags5d0.b7 = o->flags5d0.b5 = o->flags5d0.b6 = 0; }
        p->owner->flags5d0.b4 = 0;
        PowerMeter_unlock(p->owner->power);
        p->owner->flags23b.b3 = 0;
        SlowMotion_dtor(p->slow_motion, 0);
        __dt__10AttackBaseFv(p, 0);
    }
    return p;
}
