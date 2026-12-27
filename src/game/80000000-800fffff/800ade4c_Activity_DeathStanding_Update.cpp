/* 800ade4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__22Activity_DeathStandingFv */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
#include "match/anim_clip.h"
struct ClipTable { int p0[3]; AnimClip *anim_data[1]; };    /* Skeleton anim_data (skeleton_generated.h) */
extern "C" void Character_PlayBodyFallSound(Character *, Character *);
struct Activity_DeathStanding : Activity {
    virtual ~Activity_DeathStanding();
    char p10[1]; Bits8 f11;
    void Update();
};
void Activity_DeathStanding::Update() {
    if (!f11.b0) {
        Character *o = owner;
        int state = o->anim.clip_id;
        ClipTable *table = (ClipTable *)((char *)o->anim.skeleton);
        AnimClip *clip = table->anim_data[state];
        float t = (clip->length - o->anim.time) / o->anim.speed;
        if (t <= 1.0f) {
            f11.b0 = 1;
            Character_PlayBodyFallSound(owner, owner);
        }
    }
}
