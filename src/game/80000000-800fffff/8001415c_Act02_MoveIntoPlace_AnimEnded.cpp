/* 8001415c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__19Act02_MoveIntoPlaceFv */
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
/* vtable 8031177c */
struct Act02_MoveIntoPlace : Activity {
    virtual ~Act02_MoveIntoPlace();
    virtual void Update();
    virtual void AnimEnded();
};
void Act02_MoveIntoPlace::AnimEnded() { ((CharacterFns *)owner)->RestartAnim(); }
