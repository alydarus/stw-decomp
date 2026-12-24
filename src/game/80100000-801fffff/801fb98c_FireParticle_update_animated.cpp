/* FireParticle_update_animated @ 801fb98c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801fafcc fills G2c.x0 from 801f8c24 and uses h, d and the handle index. The extra float supplies the UV frame at 801fba0c. */
/* GC 801fb1b8..801fb1dc supplies the descriptor, vector, flag and f1/f2, then tests the returned byte. */
/* GC 801fb6ac uses f1, 801fb6e0..801fb6f8 read xyz, 801fb740 uses f2 and 801fb75c tests the low byte of r7; 801fb980 returns 0 or 1. */
/* GC 801fba0c converts the frame to int, 8019a8fc narrows it to 16 bits, and 8019a994..8019a9b0 write the four UV bytes. */

#include "include/gc_types.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"
struct C4 { u8 bytes[4]; };
struct Buf { f32 vertices[16][4]; C4 uv[16]; GXColor colours[16]; };
struct H { Buf *arr; u16 x4, idx; };
struct S { char x0[0x20]; };
struct G2c { u16 x0; H *h; S d; f32 frame; };
struct Tex { u8 p0[8]; u16 x8; f32 xc, x10; };

extern "C" {
u8 FireParticle_move(S *, const Vec3 *, s16, H *, u8, f32, f32);
void SpriteSheet_GetFrameRect(Tex *, int, C4 *);

u8 FireParticle_update_animated(G2c *o, const Vec3 *p, Tex *tex, u8 active, f32 a, f32 b) {
    if (!FireParticle_move(&o->d, p, o->x0, o->h, active, a, b)) return 0;
    if (active) {
        o->frame += 0.5f;
        if (o->frame > 15.0f) o->frame -= 15.0f;
        C4 *uv = o->h->arr->uv;
        int frame = o->frame;
        SpriteSheet_GetFrameRect(tex, frame, uv + o->h->idx);
    }
    return 1;
}
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, AT(AnimPlayer, data, Shared_AnimPlayer, rows));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivitySlot, data.flags.all) && AT(Activity, pad2, Shared_ActivitySlot, data.x2) && AT(Activity, owner, Shared_ActivitySlot, data.owner) &&
    AT(Activity, id, Shared_ActivitySlot, data.id) && AT(Activity, vtbl, Shared_ActivitySlot, data.vtbl));
