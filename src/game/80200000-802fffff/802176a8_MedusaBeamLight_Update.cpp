/* 802176a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamLight_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct V4 { f32 x, y, z, w; };
struct C3 { u8 r, g, b; };
struct Light { void SetParameters(V4 *, C3 *, f32, f32); char d[0xec]; };
struct SE { char pad[0x14]; Light x14; };
extern SE D_8038d9e0[];
struct T { f32 x0; s8 b4; };
extern "C" void MedusaBeamLight_Update(T *t, V4 *v, f32 f) {
    if (t->b4 != -1) {
        C3 c = {0x80, 0x80, 0x80};
        ((Light *)((int)&D_8038d9e0[0].x14 + (t->b4 << 8)))->SetParameters(v, &c, t->x0, f);
    }
}
