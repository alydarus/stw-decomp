/* Act3b_LadderClimb_SetStepRatio @ 80238a68  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: GPT-6.1 Sol) */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "match/ladder_climb.h"

extern f32 fabsf_ptr(f32 *);

void Act3b_LadderClimb_SetStepRatio(Act3b_LadderClimb *o, u8 flag, f32 target) {
    f32 a = 0.0f;
    f32 b = 0.0f;
    f32 diff;
    Character *e;
    AnimClip *r;
    AnimClip *l;
    f32 ratio;
    u32 n;
    f32 total;

    if (flag) {
        e = o->base.owner;
        r = LADDER_CLIP(e, 0x129);
        l = LADDER_CLIP(e, 0x12a);
        a = ((e->anim.scale * (l->travel.y + r->travel.y)) / 2.0f);

        e = o->base.owner;
        r = LADDER_CLIP(e, 0x124);
        l = LADDER_CLIP(e, 0x125);
        b = ((e->anim.scale * (l->travel.y + r->travel.y)) / 2.0f);

        diff = (o->ladder->top.y - b) - target;
    } else {
        e = o->base.owner;
        r = LADDER_CLIP(e, 0x12e);
        l = LADDER_CLIP(e, 0x12f);
        a = ((e->anim.scale * (l->travel.y + r->travel.y)) / 2.0f);
        a = fabsf_ptr(&a);

        e = o->base.owner;
        r = LADDER_CLIP(e, 0x120);
        l = LADDER_CLIP(e, 0x121);
        b = ((e->anim.scale * (l->travel.y + r->travel.y)) / 2.0f);
        b = fabsf_ptr(&b);

        diff = target - (b + o->ladder->bottom.y);
    }

    ratio = diff / a;
    n = rnd(ratio);

    total = (f32)n * a;
    if (total > 0.01f) {
        o->step_ratio = diff / total;
    } else {
        o->step_ratio = 1.0f;
    }
}
