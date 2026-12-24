/* 8009a4e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__19Act90_KilledToStoneFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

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
struct Act90_KilledToStone : Activity {    /* vtable 0x8031B718 */
    f32 x10;
    virtual ~Act90_KilledToStone();
    virtual void AnimEnded();
};
void Act90_KilledToStone::AnimEnded() {
    Character *c = owner;
    if (c->anim.clip_id > 11 && c->anim.clip_id < 24) {
        ((CharacterFns *)c)->RestartAnim();
    } else {
        c->anim.speed = 0.0f;
        x10 = 0.0f;
    }
}
