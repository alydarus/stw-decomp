/* 8001a760 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Act32_ZTargetBackFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311854, id 0x32; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x1f, played by the constructor 8001a320, is COMMON\z_target_back. */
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
/* vtable 80311854 */
struct Act32_ZTargetBack : Activity {
    virtual ~Act32_ZTargetBack();
    virtual void Update();
    virtual void AnimEnded();
};
void Act32_ZTargetBack::AnimEnded() { ((CharacterFns *)owner)->RestartAnim(); }
