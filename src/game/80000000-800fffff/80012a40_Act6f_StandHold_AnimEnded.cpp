/* 80012a40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__15Act6f_StandHoldFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311640 of Act6f_StandHold_dtor (80012a7c), id 0x6f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0 is COMMON\STAND. */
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
/* vtable 80311640 */
struct Act6f_StandHold : Activity {
    virtual ~Act6f_StandHold();
    virtual void Update();
    virtual void AnimEnded();
};
void Act6f_StandHold::AnimEnded() { ((CharacterFns *)owner)->RestartAnim(); }
