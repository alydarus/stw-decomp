/* 800e0f28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light_StartOnWeapon */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Color3 { u8 r, g, b; };
struct Owner { char p0[6]; u16 uid; };
struct Light {
    char p0[0xc8];
    Flags flags;
    f32 size;
    f32 drawn_size, level, ratio;
    f32 width_scale;
    Color3 color;
    f32 fade_time, fade_clock, brightness;
    int fading_out;
    Owner *owner;
    int owner_uid;
    int kind;
};
extern "C" void Light_StartOnWeapon(Light *l, Owner *t, const Color3 *c, int kind, f32 a, f32 b, f32 d) {
    l->owner = t;
    if (t) l->owner_uid = t->uid;
    l->size = b;
    l->brightness = 0.0f;
    l->color.r = c->r;
    l->color.g = c->g;
    l->color.b = c->b;
    l->width_scale = a;
    l->fade_time = d;
    l->fade_clock = 0.0f;
    l->flags.b1 = 1;
    l->fading_out = 0;
    l->flags.b0 = 1;
    l->flags.b2 = 1;
    l->kind = kind;
    l->flags.b4 = 0;
    l->flags.b5 = 0;
    l->level = 0.0f;
}
