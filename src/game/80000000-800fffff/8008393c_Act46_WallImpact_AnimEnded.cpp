/* 8008393c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__16Act46_WallImpactFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act39_FallLoop : Activity { virtual ~Act39_FallLoop(); void AnimEnded(); };    /* 80082e6c */
struct Act46_WallImpact : Act39_FallLoop {
    virtual ~Act46_WallImpact();
    char p10[0x18]; int x28;
    void AnimEnded();
};
void Act46_WallImpact::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0xab:
    case 0xac:
        loop(o, 0x112);
        owner->flags233.b7 = 1;
        x28 = 1;
        break;
    default:
        Act39_FallLoop::AnimEnded();
        break;
    }
}
