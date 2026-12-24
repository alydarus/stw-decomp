/* 80237e0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_AddClimbStep */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "match/ladder_climb.h"
typedef unsigned char u8;
extern float D_80360434[];
extern u8 Act3b_LadderClimb_IsGettingOffTop(Act3b_LadderClimb *);
void Act3b_LadderClimb_AddClimbStep(Act3b_LadderClimb *o, V3 *out) {
    Character *p = o->base.owner;
    AnimClip *e = LADDER_CLIP(p, p->anim.clip_id);
    float h = e->travel.y * p->anim.scale;
    float w = e->length;
    u8 ok = 1;
    if (Act3b_LadderClimb_IsGettingOffTop(o) && o->base.owner->anim.time >= e->meta.ladder.land_time) {
        h = o->base.owner->anim.scale * e->meta.ladder.offset_to_land;
        ok = 0;
        out->y = o->off_y - h;
    }
    if (ok) {
        float k = h / w;
        float t = k * D_80360434[1];
        float m = t * o->step_ratio;
        out->y += m - t;
    }
}
