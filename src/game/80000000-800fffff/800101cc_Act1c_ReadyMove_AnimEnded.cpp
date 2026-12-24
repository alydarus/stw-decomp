/* 800101cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__15Act1c_ReadyMoveFv */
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
struct Act1c_ReadyMove : Activity {
    char p10[9];
    u8 x19, x1a;
    virtual ~Act1c_ReadyMove();
    void AnimEnded();
};
void Act1c_ReadyMove::AnimEnded() {
    x19 = 0;
    x1a = 0;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    ((CharacterFns *)owner)->RestartAnim();
}
