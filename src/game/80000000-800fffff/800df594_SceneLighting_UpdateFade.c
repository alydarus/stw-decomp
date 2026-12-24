/* 800df594 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLighting_UpdateFade */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { char p[0x116c]; u8 b116c, b116d, b116e, b116f; char p1170[0x1186 - 0x1170]; u8 b1186; u8 b1187; float f1188; float f118c; } O;
extern float D_80360434[];
extern C4 sda_m7ff0;
static inline void setc(C4 *c, u8 r, u8 b, u8 g, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void SceneLighting_UpdateFade(O *o) {
    u8 r = 0;
    float t;
    float zero;
    o->f1188 = o->f1188 - D_80360434[1];
    if (o->b1186) r = 1;
    if (o->f1188 < 0.0f) {
        o->b1186 = 0;
        o->b1187 = 0;
        o->f1188 = 0.0f;
    }
    zero = 0.0f;
    if (zero == o->f118c) t = zero;
    else t = o->f1188 / o->f118c;
    if (r) t = 1.0f - t;
    setc(&sda_m7ff0, o->b116c * t, o->b116e * t, o->b116d * t, o->b116f);
}
