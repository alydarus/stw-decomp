/* 8023fe4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_TryNextRun */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x2c]; Character *x2c; char p30[0x128 - 0x30]; int x128; char p12c[2]; u8 x12e; struct Bits8 f12f; } O;
extern V4 D_804482d4;
extern V4 D_804482e4;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern void *MinotaurSpecial_OppositeSide(O *, u8);
extern void MinotaurSpecial_StartCharge(O *, V4 *, V4 *, void *);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void MinotaurSpecial_TryNextRun(O *o, void *box) {
    float dx;
    float dz;
    float a;
    float d;
    if (o->f12f.b0) {
        dz = D_804482d4.z - o->x2c->pos.z;
        dx = D_804482d4.x - o->x2c->pos.x;
        a = (float)atan2(dx, dz) - o->x2c->yaw;
        d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
        if (fabsf_ptr(&d) > 0.5f) return;
        {
            float dist = dx * dx + dz * dz;
            if (dist <= 30.0f) {
                if (dist > 25.0f) {
                    V4 *p = &o->x2c->pos;
                    MinotaurSpecial_StartCharge(o, p, &D_804482e4, MinotaurSpecial_OppositeSide(o, o->x12e));
                }
                if (o->x128 < 6) o->x128 = 3;
                else o->x128 = 8;
            }
        }
    }
}
