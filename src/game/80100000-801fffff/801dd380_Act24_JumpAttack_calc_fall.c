/* 801dd380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act24_JumpAttack_calc_fall; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the entity uid as in character_generated.h; owner and id of the activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct { ActivityData base; char p10[0x70 - 0x10]; float start_vel_y; float start_y; } O;
extern void Character_TakeFallDamage(Character *, float);
static inline void set3(V4 *d, float x, float y, float z) {
    float w;    /* ORIGINAL READS UNSET VALUE: the only caller 801dc768 loads no float; the DOL stores a never-written f4 */
    d->x = x; d->y = y; d->z = z; d->w = w; }
void Act24_JumpAttack_calc_fall(O *o) {
    float v = o->start_vel_y;
    set3(&o->base.owner->vel, 0.0f, -30.0f * ((-v - My_sqrtf(v * v - -60.0f * (o->start_y - o->base.owner->pos.y))) / -30.0f) + o->start_vel_y, 0.0f);
    Character_TakeFallDamage(o->base.owner, 0.0f);
}
