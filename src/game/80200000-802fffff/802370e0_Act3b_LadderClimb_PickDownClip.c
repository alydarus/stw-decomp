/* 802370e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_PickDownClip */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x18]; float x18; } A;
typedef struct Skeleton { char p[0x48c]; A *x48c; A *x490; char p494[0x4c4 - 0x494]; A *x4c4; A *x4c8; } Skeleton;
typedef struct { char p[0x58]; float x58; } Q;
typedef struct { ActivityData base; Q *x10; char p14[0xc]; float x20; } O;
extern char D_803af484[];
extern float sda_m7c38;
extern u8 Act3b_LadderClimb_NeedsRightLegClip(O *);
extern int LadderClips_DescendRightLeg(O *);
extern int LadderClips_DescendLeftLeg(O *);
extern int LadderClips_GetOffBottomRightLeg(O *);
extern int LadderClips_GetOffBottomLeftLeg(O *);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
int Act3b_LadderClimb_PickDownClip(O *o, float t) {
    u8 s;
    int r;
    A *b;
    A *a;
    s = Act3b_LadderClimb_NeedsRightLegClip(o);
    if (s) {
        b = o->base.owner->anim.skeleton->x4c8;
        a = o->base.owner->anim.skeleton->x490;
        r = LadderClips_DescendRightLeg(o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x61, o->base.owner);
    } else {
        b = o->base.owner->anim.skeleton->x4c4;
        a = o->base.owner->anim.skeleton->x48c;
        r = LadderClips_DescendLeftLeg(o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x61, o->base.owner);
    }
    {
        Character *p = o->base.owner;
        float d = a->x18 * p->anim.scale + (o->x20 * (b->x18 * p->anim.scale) + t);
        if (d + sda_m7c38 <= o->x10->x58) {
            if (p->char_type == 0) SoundEvents_PlayOnCharacter(D_803af484, 0x62, p);
            if (s) r = LadderClips_GetOffBottomRightLeg(o);
            else r = LadderClips_GetOffBottomLeftLeg(o);
        }
    }
    return r;
}
