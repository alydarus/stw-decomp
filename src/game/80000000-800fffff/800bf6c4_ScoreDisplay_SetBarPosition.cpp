/* ScoreDisplay_SetBarPosition @ 800bf6c4  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon; reviewed by GPT-6.3 Astra) */
/* Field names: names of match/score_display.h (pos_x, pos_y are x and y there) */
/* Positions the two HUD counter-panel sprite vertices (pairs at +0x00 and +0x08 of the 0xd0-byte widget shared
   with 0x800bdfc8, 0x800be2fc, 0x800be3e4 and 0x800bfb04): first strip at (x + x10 + (x50 >> 1), x12, 0), second
   strip at (x + x10 + t * x50, x12, 0), and fades the second strip's alpha across t in [0, 0.4, 0.6, 1.0] (or marks
   xc = -1 at t == 1.0f, matching clr in 0x800be3e4).
   Both vertex pairs are Strip s[2]; the u32 index in blk_first/blk is needed (int changes 17 register lines).
   The pointer/slot pairs and the split in blocks of 16 repeat at 0x800bf6d4-720 and 0x800bf774-7ac. The DOL assumes
   first + k < 16 and does not saturate the alpha.
   .sdata2 literals verified: 0.4f (-0x6890), 2.5f (-0x688c), 0.6f (-0x6888), 320.0f (-0x6884),
   plus unit-shared 0.0f (-0x6928), 128.0f (-0x68c4), 1.0f (-0x6938). */
#include "match/ctx.h"
#include "include/hud_marker_block.h"

struct Strip_800bf6c4 {
    Hd *x0;
    u32 x4;
};

struct Widget_800bf6c4 {
    Strip_800bf6c4 s[2];
    s16 pos_x;
    s16 pos_y;
    char p14[0x50 - 0x14];
    u32 width;
    Hd *blk(u32 i) { return &s[i].x0[s[i].x4 >> 4]; }
    u32 blk_first(u32 i) { return (s[i].x4 >> 4) * 16; }
};

static inline void vpos(Hd *e, u32 k, f32 x, f32 y, f32 z) {
    Ent *p = e->at(k);
    p->x = x;
    p->y = y;
    p->z = z;
}

static inline void va(Hd *e, u32 k, int a) {
    (e->colours() + e->first)[k].a = a;
}

extern "C" void ScoreDisplay_SetBarPosition(Widget_800bf6c4 *o, f32 x, f32 t) {
    u32 k = o->s[0].x4 - o->blk_first(0);
    Hd *e = o->blk(0);
    vpos(e, k, (o->width >> 1) + (x + o->pos_x), o->pos_y, 0.0f);
    k = o->s[1].x4 - o->blk_first(1);
    e = o->blk(1);
    vpos(e, k, t * o->width + (x + o->pos_x), o->pos_y, 0.0f);
    if (t < 0.4f) {
        va(e, k, 2.5f * (128.0f * t));
    } else if (t < 0.6f) {
        va(e, k, 0x80);
    } else if (t != 1.0f) {
        va(e, k, 320.0f * (1.0f - t));
    } else {
        e->at(k)->size = -1;
    }
}
