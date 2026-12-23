/* 800e0dec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0dec */
#include "match/ctx.h"
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p0[0xa8]; V4 xa8; V4 xb8; F8 xc8; char pc9[3]; float xcc; char pd0[4]; float xd4; char pd8[4]; float xdc; C3 xe0; char pe3; float xe4; float xe8; float xec; int xf0; char pf4[8]; int xfc; } O;
extern void FUN_800e122c(O *);
void fn_800e0dec(O *o, const V4 *a, const C3 *c, float xdcValue, float xccValue, float xe4Value, int k, V4 *b) {
    o->xa8.x = a->x;
    o->xa8.y = a->y;
    o->xa8.z = a->z;
    o->xa8.w = a->w;
    o->xcc = xccValue;
    o->xec = 0.0f;
    o->xe0.r = c->r;
    o->xe0.g = c->g;
    o->xe0.b = c->b;
    o->xdc = xdcValue;
    o->xe4 = xe4Value;
    o->xe8 = 0.0f;
    o->xc8.a = 1;
    if (b != 0) {
        o->xb8.x = b->x;
        o->xb8.y = b->y;
        o->xb8.z = b->z;
        o->xb8.w = b->w;
    }
    if (o->xe4 < 0.0f) o->xc8.b = 0;
    else o->xc8.b = 1;
    o->xf0 = 0;
    o->xc8.c = 0;
    o->xc8.e = 0;
    o->xc8.f = 0;
    o->xfc = k;
    FUN_800e122c(o);
    if (o->xc8.e) o->xd4 = 0.0f;
    else o->xd4 = 0.2f;
}
