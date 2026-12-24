/* 800a76fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Update__21Act60_GiveOrderToFireFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" double atan2(double, double);
struct G4 { float a, b, c, d, e; };
extern G4 gG;
static inline float yawTo(Character *a, Character *b) { return (float)atan2(b->pos.x - a->pos.x, b->pos.z - a->pos.z); }
struct Clip { char p[8]; float duration; };
struct ClipTable { char p0[0xc]; Clip *clips[0x184]; };    /* Skeleton anim_data (skeleton_generated.h) */
struct Act60_GiveOrderToFire : Activity {
    virtual ~Act60_GiveOrderToFire();
    Character **x10; float *x14; float x18;
    void Update();
};
void Act60_GiveOrderToFire::Update() {
    Character *t = *x10;
    if (!t) return;
    {
        float a = yawTo(owner, t);
        Character *q = owner;
        if (q->yaw != a) q->yaw_changed = 1;
        q->yaw = a;
    }
    if (x14 == 0) {
        Character *o = owner;
        if (o->anim.clip_id != 0x1a) return;
        if (x18 <= 0.0f) {
            loop(o, 0x71);
            x18 = 10.0f * Rng_float(&gRnd) + 2.0f;
        } else {
            x18 = x18 - gG.b;
        }
    } else {
        Character *o = owner;
        if (o->anim.clip_id != 0x1a) return;
        if (((ClipTable *)((char *)o->anim.skeleton))->clips[0x71]->duration >= *x14) loop(o, 0x71);
    }
}
