/* 801539fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act9b_HydraPitDive_dtor */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
static inline void playS(Character *o, int st, float sp) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f + sp;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
extern "C" void Character_SetAllianceGroup(Character *, int);
struct Act9b_HydraPitDive : Activity {    /* base destructor called at 801539fc+0x12c: 80022bbc __dt__8ActivityFv */
    virtual void Update(); virtual void AnimEnded();
    virtual ~Act9b_HydraPitDive() {
        {
            Character *o = owner;
            o->flags233.b6 = 1;
            o->flags233.b7 = 0;
        }
        ((BF *)this)->f5 = 1;
        ((BF *)this)->f6 = 1;
        owner->health.mode = 0;
        owner->flags233.b2 = 0;
        float s = 0.2f * Rng_float(&gRnd);
        s = 0.2f * Rng_float(&gRnd) - s;
        int st = Rng_int(&gRnd, 2) + 0x7a;
        Character *o = owner;
        playS(o, st, s);
        Character_SetAllianceGroup(owner, 9);
    }
};
extern "C" Act9b_HydraPitDive *Act9b_HydraPitDive_dtor(Act9b_HydraPitDive *p) { p->Act9b_HydraPitDive::~Act9b_HydraPitDive(); return p; }

