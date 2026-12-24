/* 80014608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__16Act8f_FollowHostFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
/* vtable 80311768 */
struct Act8f_FollowHost : Activity {
    virtual ~Act8f_FollowHost();
    virtual void Update();
    virtual void AnimEnded();
};
void Act8f_FollowHost::AnimEnded() { ((CharacterFns *)owner)->RestartAnim(); }
