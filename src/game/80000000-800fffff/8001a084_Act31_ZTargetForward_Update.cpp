/* 8001a084 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Update__20Act31_ZTargetForwardFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311868, id 0x31; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x1d, played by the constructor 80019ed0, is COMMON\z_target_forward. */
/* Field names: target_angular_velocity (battlestats_generated.h); stats, yaw (character_generated.h); steer_turn,
   steer_yaw (800436a0: heading to steer and the wrapped turn). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" double atan2(double, double);
struct G4 { float a, b, c, d, e; };
extern G4 gG;
extern "C" void Character_TurnBy(Character *, float, float);
extern "C" void Character_FaceSteerPoint(Character *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
struct Act31_ZTargetForward : Activity {
    virtual ~Act31_ZTargetForward();
    float x10, x14, x18;
    void Update();
};
void Act31_ZTargetForward::Update() {
    Character *o = owner;
    if (o->anim.clip_id != 0x1d) return;
    {
        float tt[4]; V4 &t = *(V4 *)tt;
        float dd[4]; V4 &d = *(V4 *)dd;
        float rate;
    float dx;
    float dy;
    float dz;
        rate = o->health.stats->target_angular_velocity * gG.b;
        dz = o->steer.z - o->pos.z;
        dx = o->steer.x - o->pos.x;
        dy = o->steer.y - o->pos.y;
        t.x = dx; t.y = dy; t.z = dz;
        d = t;
        o->steer_yaw = (float)atan2(d.x, d.z);
        {
            float v = wrap(o->steer_yaw - o->yaw, 6.2831855f);
            o->steer_turn = v;
            Character_TurnBy(owner, v, rate);
        }
    }
    {
        Character *p = owner;
        float dx = x10 - p->pos.x;
        float dz = x18 - p->pos.z;
        float l = dx * dx + dz * dz;
        if (l <= 0.010000001f) {
            loop(p, 0);
            owner->flags308.b1 = 0;
            byte().hi.b2 = 1;
            byte().hi.b1 = 1;
        } else if (l < 0.09f) {
            Character_FaceSteerPoint(p);
        }
    }
}


