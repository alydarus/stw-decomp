/* 80016cf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Activity_803118e0Fv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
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
/* vtable 803118e0 */
struct Activity_803118e0 : Activity {
    virtual ~Activity_803118e0();
    virtual void Update();
    virtual void AnimEnded();
};
void Activity_803118e0::AnimEnded() { owner->RestartAnim(); }
