/* 800a7f4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__23Activity_BallistaGetOffFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Activity_BallistaGetOff : Activity {    /* vtable 0x8031BB58 */
    virtual ~Activity_BallistaGetOff();
    virtual void AnimEnded();
};
void Activity_BallistaGetOff::AnimEnded() {
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    ((CharacterFns *)owner)->RestartAnim();
}
