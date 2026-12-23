/* 800197dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__15Act16_RunScaredFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311890, id 0x16; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x16, played by the constructor 800195c0, is COMMON\RUN_SCARED. */
/* Field names: target_angular_velocity (battlestats_generated.h); stats, yaw (character_generated.h). */
//CPP
#include "match/ctx.h"
#include "match/G2/act3.h"
extern "C" double fn_802d1ea0(double, double);
struct G4 { float a, b, c, d, e; };
extern G4 gG;
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v) { return v - 6.2831855f * rndi(v / 6.2831855f); }
static inline float sq(double a) { return (float)a * (float)a; }
static inline void seta(Owner *e, float a) {
    if (e->yaw != a) e->yawChanged = 1;
    e->yaw = a;
}
struct Act16_RunScared : Activity {
    int x10; float x14, x18, x1c, x20; float x24; float x28;
    void Update();
};
void Act16_RunScared::Update() {
    x28 = x28 - gG.b;
    if (x28 <= 0.0f) {
        x10 = 3;
        bf().b2 = 1;
        bf().b1 = 1;
    }
    switch (x10) {
    case 0:
        {
            Owner *o = owner;
            if (o->f235.b2) {
                x10 = 1;
                loop(owner, 1);
            } else {
                {
                    float a = (float)fn_802d1ea0(o->v.x - x14, o->v.z - x1c);
                    Owner *p = owner;
                    float d = wrap(a - p->yaw);
                    float rate = 4.0f * (p->stats->target_angular_velocity * gG.b);
                    if (d > rate) d = rate;
                    else if (d < -rate) d = -rate;
                    seta(owner, wrap(d + p->yaw));
                }
                {
                    V4 tv;
                    V4 *t = &tv;
                    V4 dv;
                    V4 *d = &dv;
                    Owner *q = owner;
                    {
                        float dy = q->v.y - x18;
                        float dx = q->v.x - x14;
                        float dz = q->v.z - x1c;
                        t->x = dx;
                        t->y = dy;
                        t->z = dz;
                    }
                    *d = *t;
                    if (sq(d->x) + sq(d->y) + sq(d->z) > x24) {
                        x10 = 2;
                        loop(owner, 0x1a);
                    }
                }
            }
            break;
        }
    case 2:
        {
            Owner *o = owner;
            float a = (float)fn_802d1ea0(x14 - o->v.x, x1c - o->v.z);
            Owner *p = owner;
            float d = wrap(a - p->yaw);
            float rate = 4.0f * (p->stats->target_angular_velocity * gG.b);
            if (d > rate) d = rate;
            else if (d < -rate) d = -rate;
            seta(owner, wrap(d + p->yaw));
            break;
        }
    case 3:
        break;
    default:
        break;
    }
}
