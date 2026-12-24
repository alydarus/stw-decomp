/* 80016ac0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__9Act06_RunFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803118f4 of Act06_Run_dtor (8001bebc), id 6; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x14, played by the constructor 80016808, is COMMON\RUN. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct AnimPlayer {
    char p0[0xb4];
    int frame;
    f32 time;
};
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
struct Character {
    char p0[0xe0];
    AnimPlayer anim;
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
/* vtable 803118f4 */
struct Act06_Run : Activity {
    u8 early;       /* each is set once per run of the animation */
    u8 late;
    virtual ~Act06_Run();
    virtual void Update();
    virtual void AnimEnded();
};
void Act06_Run::AnimEnded() {
    owner->RestartAnim();
    early = 0;
    late = 0;
}
