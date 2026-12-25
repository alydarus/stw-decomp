/* 80026e7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__16Act21_ShieldBashFv */
/* Field names: gravity_enabled (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
struct Act21_ShieldBash : Activity {
    virtual ~Act21_ShieldBash();
    void AnimEnded();
};
void Act21_ShieldBash::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x65:
    case 0x75: {
        loop(o, 0x1a);
        Character *q = owner;
        q->flags5d0.b7 = q->flags5d0.b5 = q->flags5d0.b6 = 0;
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        ((H16 *)this)->h6 = 8;
        owner->gravity_enabled = 1;
        break;
    }
    case 0x1a:
        rewind(o);
        break;
    }
}
