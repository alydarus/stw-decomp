/* 801da75c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func f__1DFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/G3/act.h"
extern u32 D_803cc944[];
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(void *, V4 *);
struct Skel { char p0[0x620]; int x620; };    /* 801da984 keeps the cutscene track table there */
struct Activity_80331608 : Activity {
    u32 slot; char p14[0x23 - 0x14]; u8 x23, x24, x25, x26, x27; float x28;
    virtual void d0();
    void Stop();
};
void Activity_80331608::Stop() {
    if (slot != 0xffffffff) {
        D_803cc944[slot] = 0;
        slot = 0xffffffff;
        if (x27 == 0) owner->f5d0.b3 = 0;
    }
    x23 = 1;
    ((BF *)this)->f6 = 1;
    ((Skel *)owner->x188)->x620 = 0;
    {
        Owner *o = owner;
        if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
        o->state = 0;
        o->t1 = 0.0f;
        o->t2 = 1.0f;
        o->n = (int)(o->t1 / 0.05f);
        o->f1b0.b0 = 0;
        MatrixBlock_StartClip(&o->tm, &o->tm);
    }
    {
        V4 v;
        v.x = owner->v.x; v.y = owner->v.y; v.z = owner->v.z; v.w = owner->v.w;
        v.y = owner->ground;
        v.y += 0.1f;
        SetMoveGoal__8ActivityFRC4Vec4(this, &v);
    }
    if (x24 == 0) {
        owner->f234.b0 = 0;
    } else {
        Owner *p = owner;
        p->f234.b0 = 1;
        p->hang_time = 0;
    }
    if (x25 == 0) owner->f236.b6 = 0; else owner->f236.b6 = 1;
    if (x26 == 0) owner->f236.b5 = 0; else owner->f236.b5 = 1;
    {
        Owner *p = owner;
        float s = x28;
        if (p->x50 != s) {
            p->x1c4 = 1;
        }
        p->x50 = s;
    }
    BF *bf = (BF *)this;
    bf->f5 = 1;
    bf->f6 = 1;
}



