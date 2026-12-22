/* 80016ac0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Activity_803118f4Fv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct AnimPlayer {
    char p0[0xb4];
    int frame;
    f32 time;
};
extern "C" void FUN_800abb38(AnimPlayer *, AnimPlayer *);
struct Character {
    char p0[0xe0];
    AnimPlayer anim;
    /* the animation runs again from its first frame */
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        FUN_800abb38(&anim, &anim);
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
struct Activity_803118f4 : Activity {
    u8 early;       /* each is set once per run of the animation */
    u8 late;
    virtual ~Activity_803118f4();
    virtual void Update();
    virtual void AnimEnded();
};
void Activity_803118f4::AnimEnded() {
    owner->RestartAnim();
    early = 0;
    late = 0;
}
