/* 800e0dec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light_StartAt */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
#include "match/ctx.h"
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p0[0xa8]; V4 position; V4 direction; F8 flags; char pc9[3]; float size; char pd0[4]; float level; char pd8[4]; float width_scale; C3 colour; char pe3; float fade_time; float fade_clock; float brightness; int fading_out; char pf4[8]; int kind; } O;
extern void Light_TestOcclusion(O *);
void Light_StartAt(O *o, const V4 *a, const C3 *c, float xdcValue, float xccValue, float xe4Value, int k, V4 *b) {
    o->position.x = a->x;
    o->position.y = a->y;
    o->position.z = a->z;
    o->position.w = a->w;
    o->size = xccValue;
    o->brightness = 0.0f;
    o->colour.r = c->r;
    o->colour.g = c->g;
    o->colour.b = c->b;
    o->width_scale = xdcValue;
    o->fade_time = xe4Value;
    o->fade_clock = 0.0f;
    o->flags.a = 1;
    if (b != 0) {
        o->direction.x = b->x;
        o->direction.y = b->y;
        o->direction.z = b->z;
        o->direction.w = b->w;
    }
    if (o->fade_time < 0.0f) o->flags.b = 0;
    else o->flags.b = 1;
    o->fading_out = 0;
    o->flags.c = 0;
    o->flags.e = 0;
    o->flags.f = 0;
    o->kind = k;
    Light_TestOcclusion(o);
    if (o->flags.e) o->level = 0.0f;
    else o->level = 0.2f;
}
