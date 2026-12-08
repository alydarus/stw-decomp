/* FUN_800e2bec @ 800e2bec  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * fn_8020c4f8: GC 0x8020c4fc, 0x8020c544, 0x8020c588 and 0x8020c60c read four floats through r4; 0x8020c62c scales the slot in r3 by four.
 * GC 0x800e2cbc..0x800e2cc8 copies the four starting components to the output before interpolation, as does 0x800e27f8.
 */
#include "match/ctx.h"

#include "match/FP/study/fps.h"

static inline V4 operator-(const V4 &a, const V4 &b) {
    return V4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}

typedef struct {
    u8 b7 : 1; /* 0x80 */
    u8 b6 : 1; /* 0x40: set while fading in */
    u8 : 6;
} B8;

typedef struct {
    V4 x0;
    f32 x10;
    B8 x14;
} O_800e2bec;

typedef struct {
    u8 x0[0x2c];
    V4 x2c;
} G_8035a138;

extern "C" f32 D_80360434[];
extern "C" G_8035a138 D_8035a138;
extern "C" s32 D_80477e1c;
extern "C" void fn_8020c4f8(int index, const V4 *c);

extern "C" void FUN_800e2bec(O_800e2bec *o) {
    f32 t;

    if (o->x14.b6) {
        o->x10 += D_80360434[1];
        if (o->x10 >= 0.1f) {
            o->x14.b6 = 0;
            o->x10 = 0.1f;
        }
    } else {
        o->x10 -= D_80360434[1] / 2.0f;
        if (o->x10 < 0.0f) {
            o->x14.b6 = 0;
            o->x10 = 0.0f;
            o->x14.b7 = 0;
        }
    }
    t = o->x10 / 0.1f;
    V4 c = D_8035a138.x2c;
    V4 d = o->x0 - c;
    c.x += d.x * t;
    c.y += d.y * t;
    c.z += d.z * t;
    c.w += d.w * t;
    fn_8020c4f8(D_80477e1c, &c);
}
