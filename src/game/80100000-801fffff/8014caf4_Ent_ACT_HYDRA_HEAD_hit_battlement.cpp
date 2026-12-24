/* 8014caf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_hit_battlement */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
#include "match/anim_clip.h"
struct Tab { int p[3]; AnimClip *anim_data[1]; };
struct A1 { char p[0x20]; Character *owner; char q[0x54 - 0x24]; Bits8 f54; };
extern char D_803af484[];
extern "C" void SoundEvents_PlayOnCharacter(void *, int, Character *);
extern "C" void SoundEvents_PlayAt(void *, int, void *);
extern "C" void Ent_ACT_HYDRA_HEAD_start_idle_activity(A1 *);
extern "C" int Ent_ACT_HYDRA_HEAD_hit_battlement(A1 *a) {
    Character *o;
    int t3;
    Tab *t4;
    AnimClip *t5;
    SoundEvents_PlayOnCharacter(D_803af484, 0x69, a->owner);
    o = a->owner;
    if (o->anim.clip_id == 0x31) {
        t3 = o->anim.clip_id;
        t4 = (Tab *)((char *)o->anim.skeleton);
        t5 = t4->anim_data[t3];
        if (o->anim.time <= 0.05f * (float)t5->meta.impact.frames_to_impact) {
            o->activity.data.flags.half.f1 = 1;
            o->activity.data.flags.half.f4 = 1;
            o->activity.data.flags.half.f11 = 1;
            Ent_ACT_HYDRA_HEAD_start_idle_activity(a);
            a->f54.b6 = 1;
            SoundEvents_PlayAt(D_803af484, 0x6a, &a->owner->pos);
            return 1;
        }
    }
    return 0;
}
