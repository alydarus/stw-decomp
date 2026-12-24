/* 801da75c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Finish__18Actbc_StreamedAnimFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "match/G3/act.h"
extern void *D_803cc944[];
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(void *, V4 *);
struct Skel { char p0[0x620]; int streamed; };    /* 801da984 keeps the cutscene track table there */
struct Actbc_StreamedAnim : Activity {
    u32 slot; char p14[0x23 - 0x14]; u8 finished, had_flags234_b0, had_flags236_b6, had_flags236_b5, had_flags5d0_b3; float start_yaw;
    virtual void d0();
    void Finish();
};
void Actbc_StreamedAnim::Finish() {
    if (slot != 0xffffffff) {
        D_803cc944[slot] = 0;
        slot = 0xffffffff;
        if (had_flags5d0_b3 == 0) owner->flags5d0.b3 = 0;
    }
    finished = 1;
    ((BF *)this)->f6 = 1;
    ((Skel *)((char *)owner->anim.skeleton))->streamed = 0;
    {
        Character *o = owner;
        if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
        o->anim.clip_id = 0;
        o->anim.time = 0.0f;
        o->anim.speed = 1.0f;
        o->anim.frame = (int)(o->anim.time / 0.05f);
        o->anim.flags.b0 = 0;
        MatrixBlock_StartClip(&o->anim, &o->anim);
    }
    {
        V4 v;
        v.x = owner->pos.x; v.y = owner->pos.y; v.z = owner->pos.z; v.w = owner->pos.w;
        v.y = owner->ground_y;
        v.y += 0.1f;
        SetMoveGoal__8ActivityFRC4Vec4(this, &v);
    }
    if (had_flags234_b0 == 0) {
        owner->flags234.b0 = 0;
    } else {
        Character *p = owner;
        p->flags234.b0 = 1;
        p->hang_time = 0;
    }
    if (had_flags236_b6 == 0) owner->flags236.b6 = 0; else owner->flags236.b6 = 1;
    if (had_flags236_b5 == 0) owner->flags236.b5 = 0; else owner->flags236.b5 = 1;
    {
        Character *p = owner;
        float s = start_yaw;
        if (p->yaw != s) {
            p->yaw_changed = 1;
        }
        p->yaw = s;
    }
    BF *bf = (BF *)this;
    bf->f5 = 1;
    bf->f6 = 1;
}


