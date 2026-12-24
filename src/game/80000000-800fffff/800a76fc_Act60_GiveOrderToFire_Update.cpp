/* 800a76fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Update__21Act60_GiveOrderToFireFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" double atan2(double, double);
struct G4 { float a, b, c, d, e; };
extern G4 gG;
static inline float yawTo(Owner *a, Owner *b) { return (float)atan2(b->v.x - a->v.x, b->v.z - a->v.z); }
struct Tgt { float x, y, z; };
struct Clip { char p[8]; float duration; };
struct ClipTable { char p0[0xc]; Clip *clips[0x184]; };    /* Skeleton anim_data (skeleton_generated.h) */
struct Act60_GiveOrderToFire : Activity {
    Owner **x10; float *x14; float x18;
    void Update();
};
void Act60_GiveOrderToFire::Update() {
    Owner *t = *x10;
    if (!t) return;
    {
        float a = yawTo(owner, t);
        Owner *q = owner;
        if (q->x50 != a) q->x1c4 = 1;
        q->x50 = a;
    }
    if (x14 == 0) {
        Owner *o = owner;
        if (o->state != 0x1a) return;
        if (x18 <= 0.0f) {
            loop(o, 0x71);
            x18 = 10.0f * Rng_float(&gRnd) + 2.0f;
        } else {
            x18 = x18 - gG.b;
        }
    } else {
        Owner *o = owner;
        if (o->state != 0x1a) return;
        if (((ClipTable *)o->x188)->clips[0x71]->duration >= *x14) loop(o, 0x71);
    }
}
