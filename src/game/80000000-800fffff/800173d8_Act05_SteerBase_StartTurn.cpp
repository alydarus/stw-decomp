/* 800173d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func StartTurn__15Act05_SteerBaseFv */
/* Field names: yaw (character_generated.h); steer_turn, steer_yaw (800436a0: heading to steer and the wrapped turn). */
//CPP
#include "match/ctx.h"

// variant 11: t.z = o->v2e4.z - o->v.z;      / if (x18 != o->state) loop(o, x
// variant 1: int st;     int st0;
#include "match/G2/act3.h"
extern "C" double atan2(double, double);
extern "C" float fabsf_ptr(float *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
struct Act05_SteerBase : Activity {
    float x10; char p14[4]; int x18; unsigned char x1c, x1d, x1e;
    int PickTurnAnim();
    void StartTurn();
};
void Act05_SteerBase::StartTurn() {
    Character *o2;
    int s;
    Character *o;
    x1d = 1;
    int st0;
    int st;
    st0 = owner->anim.clip_id;
    st = st0;
    if (st0 < 3 || st0 > 10) st = PickTurnAnim();
    {
        float tt[4]; V4 &t = *(V4 *)tt;
        float dd[4]; V4 &d = *(V4 *)dd;
        float ang = 0.0f;
        if (x1c) {
            ang = wrap(x10 - owner->yaw, 6.2831855f);
        } else {
            o = owner;
            t.z = o->steer.z - o->pos.z;
    t.y = o->steer.y - o->pos.y;
    t.x = o->steer.x - o->pos.x;
            d = t;
            o->steer_yaw = (float)atan2(d.x, d.z);
            ang = o->steer_turn = wrap(o->steer_yaw - o->yaw, 6.2831855f);
        }
        if (fabsf_ptr(&ang) < 0.08726646f) {
            byte().hi.b2 = 1;
            byte().hi.b1 = 1;
            if (!x1e) {
                o = owner;
                s = x18;
                if (s != o->anim.clip_id) loop(o, s);
            }
        } else if (st != st0 && (x1e || st != 0)) {
            o2 = owner;
            loopS(o2, st, 2.0f);
        }
    }
}
