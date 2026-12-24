/* 80237780 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_ApplyClipHeight */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "match/ladder_climb.h"
typedef unsigned char u8;
extern u8 Act3b_LadderClimb_IsIdle(ActivityData *);
extern void SetMoveGoal__8ActivityFRC4Vec4(ActivityData *, V4 *);
float Act3b_LadderClimb_ApplyClipHeight(ActivityData *o, u8 f) {
    V4 v;
    v.x = o->owner->pos.x;
    v.y = o->owner->pos.y;
    v.z = o->owner->pos.z;
    v.w = o->owner->pos.w;
    if (o->owner->anim.clip_id == 0 || Act3b_LadderClimb_IsIdle(o)) return v.y;
    {
        struct Skeleton *a;
        LadderClip *s;
        Character *e;
        e = o->owner;
        a = e->anim.skeleton;
        s = (LadderClip *)a->anim_data[e->anim.clip_id];
        if (f) {
            v.y += s->rise * e->anim.scale;
        } else {
            v.y += e->anim.scale * (s->root[a->file_count * (e->anim.frame + 1)].y - s->root[a->file_count].y);
        }
    }
    if (v.y < o->owner->ground_y) v.y = o->owner->ground_y;
    SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    return v.y;
}
