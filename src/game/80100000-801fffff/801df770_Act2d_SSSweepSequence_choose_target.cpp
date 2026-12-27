/* 801df770 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2d_SSSweepSequence_choose_target */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* Looks for another target of the owner: first one that is not in the list of things already hit, then any but the last one.
   Starts attack 0x49 or 0x4a on it, or ends the action when there is none. The index is a byte and is widened once for
   the list (801df7e0, 801df798), so the list is read through operator[](int). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct TargetList {
    Character **item;
    char p4[4];
    f32 *x8;
    char pc[4];
    int count;
    Character *&operator[](int i) const { return item[i]; }
};
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" u8 HitList_Contains(void *, Character *);
extern "C" void CombatActivity_SetState2(void *);
extern "C" void CombatActivity_SetState5(void *);
struct Act2d_SSSweepSequence {
    ActivityData base; char p10[0x18 - 0x10];
    Character *last;
    int serial;
    char hit[0x3a - 0x20];
    Bits8 f3a;
    u8 ticks;
};
static inline f32 seconds(int frames) { return 0.05f * (f32)frames; }
static inline void setAnim(Character *o, int id, f32 from, u8 loop) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = id;
    o->anim.time = from;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = loop;
    if (loop) {
        o->anim.loop_start = o->anim.time;
        o->anim.loop_end_frame = o->anim.frame + 2;
        o->anim.loop_length = seconds(o->anim.loop_end_frame) - o->anim.loop_start;
    }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
extern "C" void Act2d_SSSweepSequence_choose_target(Act2d_SSSweepSequence *a) {
    Character *e = 0;
    u8 found = 0;
    for (u8 i = 0; i < a->base.owner->enemy_count; i++) {
        Character *p = (*(TargetList *)&a->base.owner->enemies.items)[i];
        e = p;
        if (p && !p->flags234.b0 && !p->flags234.b1 && !HitList_Contains(a->hit, p)) {
            found = 1;
            break;
        }
    }
    if (!found) {
        Character *p;
        int n;
        Character *o;
        u8 j;

        o = a->base.owner;
        n = o->enemy_count;
        for (j = 0; j < n; j++) {
            p = (*(TargetList *)&o->enemies.items)[j];
            e = p;
            if (p && !p->flags234.b0 && !p->flags234.b1 && a->last != p) {
                found = 1;
                break;
            }
        }
    }
    if (found) {
        Character *o = a->base.owner;
        int st = 0x49;
        if (o->anim.clip_id == 0x49) st = 0x4a;
        setAnim(o, st, 0.05f, 1);
        a->last = e;
        if (e) a->serial = e->uid;
        a->f3a.b0 = 1;
        a->f3a.b4 = 1;
        a->f3a.b2 = 1;
        CombatActivity_SetState2(a);
        a->ticks = 0;
        a->f3a.b3 = 0;
    } else {
        CombatActivity_SetState5(a);
    }
}
