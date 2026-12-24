/* 800e0fc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light_InitFixed */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
#include "match/ctx.h"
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
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V4 { float x, y, z, w; } V4;
typedef struct C3 { u8 r, g, b; } C3;
typedef struct O {
    char p[0xa8];
    V4 position;
    V4 direction;
    struct F8 flags;
    char pc9[3];
    float size, drawn_size, level, ratio, width_scale;
    u8 red, green, blue;
    char pe3[5];
    float fade_clock;
    char pec[4];
    int fading_out;
    char pf4[8];
    int kind;
} O;
void Light_InitFixed(O *o, const V4 *v, const C3 *c, const V4 *unused, int mode, float f1, float f2) {
    o->position.x = v->x;
    o->position.y = v->y;
    o->position.z = v->z;
    o->position.w = v->w;
    if (mode == 2) {
        float yy, xx, zz, inv;
        o->direction.x = o->position.x;
        o->direction.y = o->position.y;
        o->direction.z = o->position.z;
        o->direction.w = o->position.w;
        xx = o->direction.x;
        yy = o->direction.y;
        zz = o->direction.z;
        xx *= xx;
        yy *= yy;
        zz *= zz;
        inv = 1.0f / My_sqrtf(zz + (xx + yy));
        o->direction.x *= inv;
        o->direction.y *= inv;
        o->direction.z *= inv;
    }
    o->size = f2;
    o->drawn_size = 0.0f;
    o->red = c->r;
    o->green = c->g;
    o->blue = c->b;
    o->width_scale = f1;
    o->fade_clock = 0.0f;
    o->flags.a0 = 0;
    o->flags.a6 = 1;
    o->flags.a1 = 0;
    o->fading_out = 0;
    o->flags.a2 = 0;
    o->flags.a4 = 0;
    o->flags.a5 = 0;
    o->kind = mode;
    o->level = 0.0f;
}
