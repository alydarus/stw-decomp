/* 800798b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PadInputs_UpdateMoveStick */
/* Field names: heading (8002add4); magnitude (800798b0).
   keep_heading_dot: the old camera heading is kept while the new direction is this close to the last one (cosine); 0.707, and
   sda -0x7e08 when a camera shot or turn starts (80146978, 80168ce8, 8016906c). decay_value .. decay_delay: named by what is
   done with them here; no other reader or writer was found besides the constructor 8007d270. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct PadE { s8 b0, b1, x, y; char p4[8]; } PadE;
typedef struct Pad { int *id; int st; } Pad;
typedef struct Stk {
    Pad *pad; u8 x4; u8 x5; char p6[2]; V3 dir; char p14[4]; V3 v; char p24[4]; f32 magnitude; f32 heading; f32 keep_heading_dot;
    f32 decay_value; f32 decay_factor; f32 decay_add; int countdown; int decay_delay;
} Stk;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern PadE D_80385970[];
extern f32 D_803849c8[];
extern u8 sda13_m7ee8;
double cos(double);
double sin(double);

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
        if (cls == 1) x = D_804782E0[0];
        return x;
    }
}
static inline f32 StickX(Pad *p) {
    if (p->st >= 0) return (f32)D_80385970[*p->id].x / 56.0f;
    return 0.0f;
}
static inline f32 StickY(Pad *p) {
    if (p->st >= 0) return (f32)D_80385970[*p->id].y / -56.0f;
    return 0.0f;
}
static inline void RotY(V3 *v, f32 a) {
    f32 ox = v->x;
    f32 c = cos(a);
    f32 s = sin(a);
    v->x = v->x * c + v->z * s;
    v->z = ox * -s + v->z * c;
}
static inline void RotY1(V3 *v, f32 *pa) {
    f32 c, a, ox, s;
    a = *pa;
    ox = v->x;
    c = cos(a);
    s = sin(a);
    v->x = v->x * c + v->z * s;
    v->z = ox * -s + v->z * c;
}
static inline void Norm(V3 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    f32 i = 1.0f / My_sqrtf(zz + (xx + yy));
    v->x *= i;
    v->y *= i;
    v->z *= i;
}

void PadInputs_UpdateMoveStick(Stk *o)
{
    Pad *p = o->pad;
    f32 x, y, m;
    if (p->st < 0) {
        o->x4 = 0;
        o->magnitude = 0.0f;
        return;
    }
    x = StickX(p);
    y = -StickY(p);
    m = My_sqrtf(x * x + y * y);
    if (m > 1.0f) m = 1.0f;
    if (m > 0.35f) {
        if (!o->x5) o->heading = D_803849c8[0];
        o->v.x = x;
        o->v.y = 0.0f;
        o->v.z = y;
        RotY1(&o->v, &o->heading);
        Norm(&o->v);
        if (o->x5 && o->v.x * o->dir.x + o->v.y * o->dir.y + o->v.z * o->dir.z < o->keep_heading_dot) {
            o->x5 = 0;
            o->heading = D_803849c8[0];
            o->v.x = x;
            o->v.y = 0.0f;
            o->v.z = y;
            RotY(&o->v, o->heading);
            Norm(&o->v);
        }
        m -= 0.35f;
        m *= 1.53846157f;
    }
    if (sda13_m7ee8) {
        if (m > o->magnitude) {
            o->magnitude = m;
        } else if (m <= o->magnitude - 0.08f) {
            o->magnitude = m;
            sda13_m7ee8 = 0;
        }
    } else {
        if (m < o->magnitude) {
            o->magnitude = m;
        } else if (m >= 0.08f + o->magnitude) {
            o->magnitude = m;
            sda13_m7ee8 = 1;
        }
    }
    o->x4 = o->magnitude >= 0.35f;
    o->x5 = o->x4;
    if (!(o->decay_value < 0.001f)) {
        if (o->decay_delay < 0) {
            o->decay_value *= o->decay_factor;
            o->decay_value += o->decay_add;
        } else {
            o->decay_delay--;
        }
    }
    if (o->countdown > 0) o->countdown--;
}
