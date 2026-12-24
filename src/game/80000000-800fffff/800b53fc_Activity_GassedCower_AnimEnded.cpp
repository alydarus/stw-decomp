/* 800b53fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__20Activity_GassedCowerFv */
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
struct Activity_GassedCower : Activity {    /* vtable 0x8031C0A0 */
    virtual ~Activity_GassedCower();
    virtual void AnimEnded();
};
void Activity_GassedCower::AnimEnded() {
    ((CharacterFns *)owner)->RestartAnim();
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
}
