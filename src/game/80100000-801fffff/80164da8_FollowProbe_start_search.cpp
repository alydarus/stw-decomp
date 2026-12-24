/* 80164da8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_start_search */
/* ORIGINAL READS UNSET VALUE: f31 at 80164e40: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

extern "C" double __frsqrte(double);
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
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual V3 *pos(); char p4[0x10]; f32 heading; };    /* camera focus */
struct PO { char p[0x10]; f32 x, y, z; };    /* camera eye */
struct P { char p[0x58]; VO *focus; PO *eye; };
struct O {
    char p0[0x1c]; P *state; int search_state, side, minus_turns, plus_turns, turn_limit; V4 plus_direction; V4 minus_direction; V4 direction; int tries;
};
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" void FollowProbe_choose_side(O *);
extern "C" void FollowProbe_start_search(O *o, int a) {
    f32 w;
    o->search_state = 1;
    o->side = 1;
    o->minus_turns = 0;
    o->plus_turns = 0;
    o->turn_limit = 0;
    o->tries = 0;
    o->search_state = a;
    {
        V3 *p = o->state->focus->pos();
        PO *q = o->state->eye;
        V4 d;
        f32 dz = q->z - p->z;
        f32 dy = q->y - p->y;
        f32 dx = q->x - p->x;
        d.x = dx;
        d.y = dy;
        d.z = dz;
        d.w = w;
        o->direction = d;
    }
    if (o->direction.x == 0.0f && o->direction.z == 0.0f) {
        f32 an = 3.1415927f + o->state->focus->heading;
        o->direction.x = sin(an);
        o->direction.y = 0.0f;
        o->direction.z = cos(an);
    } else {
        o->direction.y = 0.0f;
        {
            f32 k = 1.0f / My_sqrtf(o->direction.x * o->direction.x + o->direction.y * o->direction.y + o->direction.z * o->direction.z);
            o->direction.x *= k;
            o->direction.y *= k;
            o->direction.z *= k;
        }
    }
    o->minus_direction = o->direction;
    {
        f32 y = o->minus_direction.y, z = o->minus_direction.z, ww = o->minus_direction.w, x = o->minus_direction.x;
        o->plus_direction.x = x;
        o->plus_direction.y = y;
        o->plus_direction.z = z;
        o->plus_direction.w = ww;
    }
    if (a == 3) FollowProbe_choose_side(o);
}
