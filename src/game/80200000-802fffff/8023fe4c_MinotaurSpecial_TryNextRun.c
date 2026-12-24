/* 8023fe4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_TryNextRun */
#include "match/minotaur_special.h"
extern V4 D_804482d4;
extern V4 D_804482e4;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern void *MinotaurSpecial_OppositeSide(MinotaurSpecial *, u8);
extern void MinotaurSpecial_StartCharge(MinotaurSpecial *, V4 *, V4 *, void *);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void MinotaurSpecial_TryNextRun(MinotaurSpecial *o, void *box) {
    float dx;
    float dz;
    float a;
    float d;
    if (o->flags.b0) {
        dz = D_804482d4.z - o->owner->pos.z;
        dx = D_804482d4.x - o->owner->pos.x;
        a = (float)atan2(dx, dz) - o->owner->yaw;
        d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
        if (fabsf_ptr(&d) > 0.5f) return;
        {
            float dist = dx * dx + dz * dz;
            if (dist <= 30.0f) {
                if (dist > 25.0f) {
                    V4 *p = &o->owner->pos;
                    MinotaurSpecial_StartCharge(o, p, &D_804482e4, MinotaurSpecial_OppositeSide(o, o->next_side));
                }
                if (o->step < 6) o->step = 3;
                else o->step = 8;
            }
        }
    }
}
