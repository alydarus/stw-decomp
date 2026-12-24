/* 8002a0d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__12Actb8_ThrownFv */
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
/* vtable 80311b48 */
struct Actb8_Thrown : Activity {
    virtual ~Actb8_Thrown();
    virtual void Update();
    virtual void AnimEnded();
};
void Actb8_Thrown::AnimEnded() { ((CharacterFns *)owner)->RestartAnim(); }
