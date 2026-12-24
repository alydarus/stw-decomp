/* Highlight_UpdateBlueFlash @ 800e2bec  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * AmbientSlots_SetColour: GC 0x8020c4fc, 0x8020c544, 0x8020c588 and 0x8020c60c read four floats through r4; 0x8020c62c scales the slot in r3 by four.
 * GC 0x800e2cbc..0x800e2cc8 copies the four starting components to the output before interpolation, as does 0x800e27f8.
 */
/* GC 800e2610 dispatches Highlight kinds 2 and 3 here. 800e29b8 uses the same colour, time, flags and ambient vector. */
#include "match/ctx.h"

#include "match/FP/study/fps.h"

static inline V4 operator-(const V4 &a, const V4 &b) {
    return V4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}

typedef struct {
    u8 active : 1; /* 0x80 */
    u8 fadingIn : 1; /* 0x40: set while fading in */
    u8 : 6;
} B8;

typedef struct {
    V4 colour;
    f32 time;
    B8 flags;
} Highlight;

typedef struct {
    u8 x0[0x2c];
    V4 ambient;
} Light;

extern "C" f32 D_80360434[];
extern "C" Light D_8035a138;
extern "C" s32 D_80477e1c;
extern "C" void AmbientSlots_SetColour(int index, const V4 *c);

extern "C" void Highlight_UpdateBlueFlash(Highlight *o) {
    f32 t;

    if (o->flags.fadingIn) {
        o->time += D_80360434[1];
        if (o->time >= 0.1f) {
            o->flags.fadingIn = 0;
            o->time = 0.1f;
        }
    } else {
        o->time -= D_80360434[1] / 2.0f;
        if (o->time < 0.0f) {
            o->flags.fadingIn = 0;
            o->time = 0.0f;
            o->flags.active = 0;
        }
    }
    t = o->time / 0.1f;
    V4 c = D_8035a138.ambient;
    V4 d = o->colour - c;
    c.x += d.x * t;
    c.y += d.y * t;
    c.z += d.z * t;
    c.w += d.w * t;
    AmbientSlots_SetColour(D_80477e1c, &c);
}
