/* 800e2da4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Highlight_UpdateDarken; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e2610 uses this alpha factor for Highlight kind 5. 800e29b8 uses the same colour, time, fade-in bit, clock step and ambient vector. 8020c62c scales the light slot in r3 by four. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    V4 colour;
    float time;
    struct { u8 active : 1, fadingIn : 1; } flags;
} Highlight;
typedef struct { float now, step; char p[8]; } Clock;
typedef struct { char p[0x2c]; V4 ambient; } Light;
extern Clock D_80360434;
extern Light D_8035a138;
extern int sda_m7e64;
extern void AmbientSlots_SetColour(int, const V4 *);
static inline void lerp(V4 *d, V4 *a, V4 *b, float t) {
    float w, z, y, x;
    w = b->w - a->w;
    z = b->z - a->z;
    y = b->y - a->y;
    x = b->x - a->x;
    d->x = x * t + a->x;
    d->y = y * t + a->y;
    d->z = z * t + a->z;
    d->w = w * t + a->w;
}
float Highlight_UpdateDarken(Highlight *o) {
    float t;
    V4 c;
    if (o->flags.fadingIn) {
        o->time += D_80360434.step;
        if (o->time >= 1.0f) {
            o->time = 1.0f;
            o->flags.fadingIn = 0;
        }
        t = o->time;
        c.x = D_8035a138.ambient.x;
        c.y = D_8035a138.ambient.y;
        c.z = D_8035a138.ambient.z;
        c.w = D_8035a138.ambient.w;
        lerp(&c, &c, &o->colour, t);
    } else {
        t = 1.0f;
        c.x = o->colour.x;
        c.y = o->colour.y;
        c.z = o->colour.z;
        c.w = o->colour.w;
    }
    AmbientSlots_SetColour(sda_m7e64, &c);
    return 1.0f - 0.8f * t;
}
