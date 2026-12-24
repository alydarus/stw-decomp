/* 802370e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_PickDownClip */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "match/ladder_climb.h"
typedef unsigned char u8;
extern char D_803af484[];
extern float sda_m7c38;
extern u8 Act3b_LadderClimb_NeedsRightLegClip(Act3b_LadderClimb *);
extern int LadderClips_DescendRightLeg(Act3b_LadderClimb *);
extern int LadderClips_DescendLeftLeg(Act3b_LadderClimb *);
extern int LadderClips_GetOffBottomRightLeg(Act3b_LadderClimb *);
extern int LadderClips_GetOffBottomLeftLeg(Act3b_LadderClimb *);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
int Act3b_LadderClimb_PickDownClip(Act3b_LadderClimb *o, float t) {
    u8 s;
    int r;
    AnimClip *b;
    AnimClip *a;
    s = Act3b_LadderClimb_NeedsRightLegClip(o);
    if (s) {
        b = LADDER_CLIP(o->base.owner, 0x12f);
        a = LADDER_CLIP(o->base.owner, 0x121);
        r = LadderClips_DescendRightLeg(o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x61, o->base.owner);
    } else {
        b = LADDER_CLIP(o->base.owner, 0x12e);
        a = LADDER_CLIP(o->base.owner, 0x120);
        r = LadderClips_DescendLeftLeg(o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x61, o->base.owner);
    }
    {
        Character *p = o->base.owner;
        float d = a->travel.y * p->anim.scale + (o->step_ratio * (b->travel.y * p->anim.scale) + t);
        if (d + sda_m7c38 <= o->ladder->bottom.y) {
            if (p->char_type == 0) SoundEvents_PlayOnCharacter(D_803af484, 0x62, p);
            if (s) r = LadderClips_GetOffBottomRightLeg(o);
            else r = LadderClips_GetOffBottomLeftLeg(o);
        }
    }
    return r;
}
