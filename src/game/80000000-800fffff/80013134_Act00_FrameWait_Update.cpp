/* 80013134 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__15Act00_FrameWaitFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117cc of Act00_FrameWait_v1_dtor (80013488); 80013134 ends the activity when its frame count is reached. */
//CPP
#include "match/ctx.h"

#include "include/shared/character.h"

struct Act00_FrameWait : Activity {
    V4 pos; int frames, frame;
    virtual ~Act00_FrameWait();
    virtual void Update();
    virtual void AnimEnded();
};
void Act00_FrameWait::Update() {
    Character *c = owner;
    if (!c->flags236.b5 && !c->flags236.b3) {
        c->flags236.b5 = 1;
        c = owner;
        pos.x = c->pos.x;
        pos.y = c->pos.y;
        pos.z = c->pos.z;
        pos.w = c->pos.w;
        AnimEnded();
    }
    if (frame == frames) {
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
    } else if (frames >= 0) {
        frame = frame + 1;
    }
}
