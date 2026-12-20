/* 800e0f28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0f28 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Color3 { u8 r, g, b; };
struct Texture { char p0[6]; u16 x6; };
struct Light {
    char p0[0xc8];
    Flags flags;
    f32 xcc;
    f32 xd0, xd4, xd8;
    f32 xdc;
    Color3 color;
    f32 xe4, xe8, xec;
    int xf0;
    Texture *texture;
    int xf8;
    int kind;
};
extern "C" void fn_800e0f28(Light *l, Texture *t, const Color3 *c, int kind, f32 a, f32 b, f32 d) {
    l->texture = t;
    if (t) l->xf8 = t->x6;
    l->xcc = b;
    l->xec = 0.0f;
    l->color.r = c->r;
    l->color.g = c->g;
    l->color.b = c->b;
    l->xdc = a;
    l->xe4 = d;
    l->xe8 = 0.0f;
    l->flags.b1 = 1;
    l->xf0 = 0;
    l->flags.b0 = 1;
    l->flags.b2 = 1;
    l->kind = kind;
    l->flags.b4 = 0;
    l->flags.b5 = 0;
    l->xd4 = 0.0f;
}
