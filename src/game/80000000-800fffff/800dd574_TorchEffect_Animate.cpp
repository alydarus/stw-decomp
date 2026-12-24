/* TorchEffect_Animate @ 800dd574  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by GPT-6.2 Astra) */
/* GC 800dd5f0..800dd600: the handle selects the w word at block + (index * 16 + 0xc); 800dd668..800dd678 pass UV[index] after rounding. */
/* 8019a8f8 reads only descriptor+8/+0xc/+0x10, narrows r4 at 8019a8fc, and writes four UV bytes at 8019a994..8019a9b0. */

#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"
#include "include/gc_types.h"
#include "include/game/inl_shared.h"

struct C4 { u8 bytes[4]; };
struct Vtx { f32 x, y, z; union { u32 i; f32 f; } w; };
struct Blk { Vtx pos[16]; C4 uv[16]; GXColor col[16]; };
struct H {
    Blk *block; u16 x4; u16 first;
    u32 *wp() { return &block->pos[first].w.i; }
    GXColor *colp() { GXColor *cols = block->col; return cols + first; }
};
struct P { char p0[0x14]; H *slot; char p18[4]; f32 frame; char p20[0x40 - 0x20]; f32 fade; };
struct Tex { u8 p0[8]; u16 x8; f32 xc, x10; };

extern "C" void SpriteSheet_GetFrameRect(const Tex *, u16, C4 *);

extern "C" void TorchEffect_Animate(P *o, u8 a, const Tex *tex)
{
    f32 step = 0.5f * a;
    u8 alpha = rndi(128.0f * o->fade);
    H *h = o->slot;
    if (*h->wp() != 0xffffffff) {
        o->frame += step;
        int frame = rndi(o->frame) & 15;
        C4 *uv = h->block->uv;
        SpriteSheet_GetFrameRect(tex, frame, uv + h->first);
        h->colp()->a = alpha;
    }
}
