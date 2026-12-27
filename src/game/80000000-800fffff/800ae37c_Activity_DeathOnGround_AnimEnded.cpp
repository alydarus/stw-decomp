/* 800ae37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__22Activity_DeathOnGroundFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
#include "match/anim_clip.h"
struct Tab { int p[3]; AnimClip *anim_data[1]; };
struct A1 : Activity { A1(); };
extern "C" void Character_FinishDeath(Character *);
static inline void playAt(Character *o, int st, float t) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = t;
    o->anim.speed = 0.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
extern "C" void AnimEnded__22Activity_DeathOnGroundFv(A1 *a) {
    Character *o = a->owner;
    switch (o->anim.clip_id) {
    case 0xb4: {
        int state = o->anim.clip_id;
        Tab *tab = (Tab *)((char *)o->anim.skeleton);
        AnimClip *anim = tab->anim_data[state];
        playAt(o, 0xb4, anim->length - 0.001f);
        Character_FinishDeath(a->owner);
        break;
    }
    case 0xb5: {
        int state = o->anim.clip_id;
        Tab *tab = (Tab *)((char *)o->anim.skeleton);
        AnimClip *anim = tab->anim_data[state];
        playAt(o, 0xb5, anim->length - 0.001f);
        Character_FinishDeath(a->owner);
        break;
    }
    }
}
