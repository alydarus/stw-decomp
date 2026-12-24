/* 80013a44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__11Act02_StandFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117a4 of the Act02_Stand destructor (80013aa8), id 2; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0 is COMMON\STAND. */
/* Field names: flags236 (character_generated.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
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
/* vtable 803117a4 */
struct Act02_Stand : Activity {
    V4 goal;
    virtual ~Act02_Stand();
    virtual void Update();
    virtual void AnimEnded();
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Activity *, V4 *);
void Act02_Stand::AnimEnded() {
    ((CharacterFns *)owner)->RestartAnim();
    if (owner->flags236.b5) SetMoveGoal__8ActivityFRC4Vec4(this, &goal);
}
