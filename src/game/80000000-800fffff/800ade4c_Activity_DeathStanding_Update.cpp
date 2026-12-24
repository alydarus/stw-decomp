/* 800ade4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__22Activity_DeathStandingFv */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct Clip { char p[8]; float duration; };
struct ClipTable { int p0[3]; Clip *clips[1]; };    /* Skeleton anim_data (skeleton_generated.h) */
extern "C" void fn_8004ab74(Owner *, Owner *);
struct Activity_DeathStanding : Activity {
    char p10[1]; B8 f11;
    void Update();
};
void Activity_DeathStanding::Update() {
    if (!f11.b0) {
        Owner *o = owner;
        int state = o->state;
        ClipTable *table = (ClipTable *)o->x188;
        Clip *clip = table->clips[state];
        float t = (clip->duration - o->t1) / o->t2;
        if (t <= 1.0f) {
            f11.b0 = 1;
            fn_8004ab74(owner, owner);
        }
    }
}
