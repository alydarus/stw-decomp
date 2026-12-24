/* 80013a44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__11Act02_StandFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117a4 of the Act02_Stand destructor (80013aa8), id 2; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0 is COMMON\STAND. */
/* Field names: flags236 (character_generated.h). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct AnimPlayer {
    char p0[0xb4];
    int frame;
    f32 time;
};
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
struct Vec4 { f32 x, y, z, w; };
struct Character {
    char p0[0xe0];
    AnimPlayer anim;
    char p19c[0x236 - 0x19c];
    Bits flags236;
    /* the animation runs again from its first frame */
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
/* vtable 803117a4 */
struct Act02_Stand : Activity {
    Vec4 goal;
    virtual ~Act02_Stand();
    virtual void Update();
    virtual void AnimEnded();
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Activity *, Vec4 *);
void Act02_Stand::AnimEnded() {
    owner->RestartAnim();
    if (owner->flags236.b2) SetMoveGoal__8ActivityFRC4Vec4(this, &goal);
}
