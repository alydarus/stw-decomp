/* 80236f68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_PickUpClip */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x18]; float x18; } A;
typedef struct Skeleton { char p[0x49c]; A *x49c; A *x4a0; char p4a4[0x4b0 - 0x4a4]; A *x4b0; A *x4b4; } Skeleton;
typedef struct { char p[0x68]; float x68; } Q;
typedef struct { ActivityData base; Q *x10; char p14[0xc]; float x20; } O;
extern char D_803af484[];
extern float sda_m7c38;
extern u8 Act3b_LadderClimb_NeedsRightLegClip(O *);
extern int LadderClips_AscendRightLeg(O *);
extern int LadderClips_AscendLeftLeg(O *);
extern int LadderClips_GetOffTopRightLeg(O *);
extern int LadderClips_GetOffTopLeftLeg(O *);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
int Act3b_LadderClimb_PickUpClip(O *o, float t) {
    u8 s;
    int r;
    A *b;
    A *a;
    s = Act3b_LadderClimb_NeedsRightLegClip(o);
    if (s) {
        b = o->base.owner->anim.skeleton->x4b4;
        a = o->base.owner->anim.skeleton->x4a0;
        r = LadderClips_AscendRightLeg(o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x61, o->base.owner);
    } else {
        b = o->base.owner->anim.skeleton->x4b0;
        a = o->base.owner->anim.skeleton->x49c;
        r = LadderClips_AscendLeftLeg(o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x61, o->base.owner);
    }
    {
        Character *p = o->base.owner;
        float d = a->x18 * p->anim.scale + (o->x20 * (b->x18 * p->anim.scale) + t);
        if (d + sda_m7c38 >= o->x10->x68) {
            if (p->char_type == 0) SoundEvents_PlayOnCharacter(D_803af484, 0x62, p);
            if (s) r = LadderClips_GetOffTopRightLeg(o);
            else r = LadderClips_GetOffTopLeftLeg(o);
        }
    }
    return r;
}
