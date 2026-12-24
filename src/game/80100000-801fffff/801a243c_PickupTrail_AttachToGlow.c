/* PickupTrail_AttachToGlow @ 801a243c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   The partner keeps its glow at +0x1dc and starts at the place the glow points to (+0x18); 0x801a27cc puts sprites from there on. */
#include "match/ctx.h"
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Glow { char p0[0x18]; Vec4 *at; } Glow;
typedef struct Partner { char p0[4]; s32 index; s32 x8; char pc[0x1CC - 0xC]; Vec4 pos; Glow *glow; } Partner;
s32 PickupTrail_AttachToGlow(Partner *p, Glow *glow) {
    Vec4 *at;

    p->x8 = 0;
    p->glow = glow;
    at = p->glow->at;
    p->pos.x = at->x;
    p->pos.y = at->y;
    p->pos.z = at->z;
    p->pos.w = at->w;
    return p->index;
}
