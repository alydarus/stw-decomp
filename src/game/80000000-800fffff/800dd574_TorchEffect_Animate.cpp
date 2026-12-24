/* TorchEffect_Animate @ 800dd574  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by GPT-6.2 Astra) */
/* GC 800dd5f0..800dd600: the handle selects the w word at block + (index * 16 + 0xc); 800dd668..800dd678 pass UV[index] after rounding. */
/* 8019a8f8 reads only descriptor+8/+0xc/+0x10, narrows r4 at 8019a8fc, and writes four UV bytes at 8019a994..8019a9b0. */

#include "include/gc_types.h"
#include "include/game/inl_shared.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"

struct C4 { u8 bytes[4]; };
struct Vtx { f32 x, y, z; union { u32 i; f32 f; } w; };
struct Blk { Vtx pos[16]; C4 uv[16]; GXColor col[16]; };
struct H {
    Blk *x0; u16 x4; u16 x6;
    u32 *wp() { return &x0->pos[x6].w.i; }
    GXColor *colp() { GXColor *cols = x0->col; return cols + x6; }
};
struct P { char p0[0x14]; H *x14; char p18[4]; f32 x1c; char p20[0x40 - 0x20]; f32 x40; };
struct Tex { u8 p0[8]; u16 x8; f32 xc, x10; };

extern "C" void SpriteSheet_GetFrameRect(const Tex *, u16, C4 *);

extern "C" void TorchEffect_Animate(P *o, u8 a, const Tex *tex)
{
    f32 step = 0.5f * a;
    u8 alpha = rndi(128.0f * o->x40);
    H *h = o->x14;
    if (*h->wp() != 0xffffffff) {
        o->x1c += step;
        int frame = rndi(o->x1c) & 15;
        C4 *uv = h->x0->uv;
        SpriteSheet_GetFrameRect(tex, frame, uv + h->x6);
        h->colp()->a = alpha;
    }
}
