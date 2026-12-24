/* 801ca570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Actc0_FlameAttack_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
extern "C" void FxHandle_stop(H *);
static inline void loopN(Character *o, int st, int k) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + k;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { char p10[0x30 - 0x10]; H h; A1(); };
extern "C" void Actc0_FlameAttack_AnimEnded(A1 *a) {
    loop(a->owner, 0x1a);
    if (a->h.obj && a->h.valid()) FxHandle_stop(&a->h);
    ((BF *)a)->f5 = 1;
    ((BF *)a)->f6 = 1;
}
