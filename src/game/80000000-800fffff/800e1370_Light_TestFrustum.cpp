/* 800e1370 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light_TestFrustum */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
/* ORIGINAL READS UNSET VALUE: f5 at 800e13e4: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x1c]; V3 v; } G;
typedef struct { char p[0xa8]; V4 position; V3 direction; char pc4[4]; F8 flags; char pc9[0xfc - 0xc9]; int kind; } O;
extern "C" G D_803849c8;
extern "C" { float sda_m7e74 = 1e+01f; }
extern "C" int View_ClassifyPoint(G *, V4 *);
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
extern "C" void Light_TestFrustum(O *o) {
    int r;
    if (!o->flags.a0) return;
    if (o->kind == 2) {
        float k = sda_m7e74;
        D3 s(o->direction.x * k, o->direction.y * k, o->direction.z * k);
        D3 t(D_803849c8.v.x + s.x, D_803849c8.v.y + s.y, D_803849c8.v.z + s.z);
        *(D3 *)&o->position = t;
    }
    r = View_ClassifyPoint(&D_803849c8, &o->position);
    if (r == 4) {
        o->flags.a3 = 1;
        o->flags.a5 = 1;
    } else if (r == 3) {
        o->flags.a3 = 0;
        o->flags.a5 = 1;
    } else {
        o->flags.a5 = 0;
        o->flags.a3 = 0;
    }
}
