/* 8001b270 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NextOrIdle__18Act4f_CircleTargetFv */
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
struct Act4f_CircleTarget : Activity {
    virtual ~Act4f_CircleTarget();
    u8 PickMove(u8 force);    /* 0x8001b2c8 */
    void NextOrIdle();
};
void Act4f_CircleTarget::NextOrIdle() {
    if (!PickMove(false)) ((CharacterFns *)owner)->RestartAnim();
}
