/* 801dd380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331710_calc_fall; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the entity uid as in character_generated.h; owner and id of the activity as in gc_types.h. */
#include "match/ctx.h"
typedef float f32;
typedef struct { float x, y, z, w; } V4;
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
typedef struct { char p[0x18]; float pos_y; char p1c[0x24 - 0x1c]; V4 v; } E;
typedef struct { int x0; E *owner; char p8[0x70 - 8]; float x70; float x74; } O;
extern void Character_TakeFallDamage(E *, float);
static inline void set3(V4 *d, float x, float y, float z) {
    float w;    /* ORIGINAL READS UNSET VALUE: the only caller 801dc768 loads no float; the DOL stores a never-written f4 */
    d->x = x; d->y = y; d->z = z; d->w = w; }
void Activity_80331710_calc_fall(O *o) {
    float v = o->x70;
    set3(&o->owner->v, 0.0f, -30.0f * ((-v - My_sqrtf(v * v - -60.0f * (o->x74 - o->owner->pos_y))) / -30.0f) + o->x70, 0.0f);
    Character_TakeFallDamage(o->owner, 0.0f);
}
