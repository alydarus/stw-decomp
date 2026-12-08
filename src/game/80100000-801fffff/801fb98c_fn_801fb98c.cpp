/* fn_801fb98c @ 801fb98c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: GPT-6.2 Astra) */
/* GC 801fb1b8..801fb1dc supplies the descriptor, position, flag and f1/f2, then tests the returned byte. */
/* GC 801fb6ac uses f1, 801fb6e0..801fb6f8 read xyz, 801fb740 uses f2 and 801fb75c tests the low byte of r7; 801fb980 returns 0 or 1. */
/* GC 801fba0c converts the frame to int, 8019a8fc narrows it to 16 bits, and 8019a994..8019a9b0 write the four UV bytes. */

#include "include/gc_types.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"
struct C4 { u8 bytes[4]; };
struct Buf { f32 vertices[16][4]; C4 uv[16]; GXColor colours[16]; };
struct H { Buf *x0; u16 x4, x6; };
struct S { char x0[0x20]; };
struct O { u16 x0; H *x4; S x8; f32 x28; };
struct Tex { u8 p0[8]; u16 x8; f32 xc, x10; };

extern "C" {
u8 fn_801fb6a0(S *, const Vec3 *, s16, H *, u8, f32, f32);
void fn_8019a8f8(Tex *, int, C4 *);

u8 fn_801fb98c(O *o, const Vec3 *p, Tex *tex, u8 active, f32 a, f32 b) {
    if (!fn_801fb6a0(&o->x8, p, o->x0, o->x4, active, a, b)) return 0;
    if (active) {
        o->x28 += 0.5f;
        if (o->x28 > 15.0f) o->x28 -= 15.0f;
        C4 *uv = o->x4->x0->uv;
        int frame = o->x28;
        fn_8019a8f8(tex, frame, uv + o->x4->x6);
    }
    return 1;
}
}
