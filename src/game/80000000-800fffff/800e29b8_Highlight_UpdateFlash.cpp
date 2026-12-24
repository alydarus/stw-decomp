/* 800e29b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Highlight_UpdateFlash */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Fades a light in or out over 0.2 and mixes the ambient colour with the fade colour. The mixed colour stays in memory in the
   DOL: stored once as the plain copy (800e2a98-800e2aa4) and again after the mix (800e2adc-800e2ae8). */
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Fade { V4 colour; f32 time; Bits f14; int kind; };
struct Clock { f32 now, step; char p8[8]; };
struct Light { char p[0x2c]; V4 ambient; };
extern "C" {
extern Clock D_80360434;
extern Light D_8035a138;
extern void *sda_m7e64;
void AmbientSlots_SetColour(void *, V4 *);
void Highlight_UpdateFlash(Fade *o);
}
static inline void set4(V4 *p, f32 x, f32 y, f32 z, f32 w) { p->x = x; p->y = y; p->z = z; p->w = w; }
void Highlight_UpdateFlash(Fade *o) {
    if (o->f14.b1) {
        o->time += D_80360434.step;
        if (o->time >= 0.2f) {
            o->f14.b1 = 0;
            o->time = 0.2f;
        }
    } else {
        f32 speed = 0.5f;
        if (o->kind == 4) speed = 0.08f;
        o->time -= speed * D_80360434.step;
        if (o->time < 0.0f) {
            o->f14.b1 = 0;
            o->time = 0.0f;
            o->f14.b0 = 0;
        }
    }
    f32 t = o->time / 0.2f;
    V4 mixed;
    V4 &c = mixed;
    V4 d;
    c = D_8035a138.ambient;
    set4(&d, o->colour.x - c.x, o->colour.y - c.y, o->colour.z - c.z, o->colour.w - c.w);
    set4(&c, c.x + d.x * t, c.y + d.y * t, c.z + d.z * t, c.w + d.w * t);
    AmbientSlots_SetColour(sda_m7e64, &c);
}
