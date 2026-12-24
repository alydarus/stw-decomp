/* 80014608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__16Act8f_FollowHostFv */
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
/* vtable 80311768 */
struct Act8f_FollowHost : Activity {
    virtual ~Act8f_FollowHost();
    virtual void Update();
    virtual void AnimEnded();
};
void Act8f_FollowHost::AnimEnded() { owner->RestartAnim(); }
