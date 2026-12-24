/* 8001ab4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Act33_RunToAttackFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Skeleton { char p0[0xc]; AnimClip *anim_data[388]; };
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Act33_RunToAttack : Activity {
    virtual ~Act33_RunToAttack();
    void AnimEnded();
};
void Act33_RunToAttack::AnimEnded() {
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    ((CharacterFns *)owner)->RestartAnim();
}
