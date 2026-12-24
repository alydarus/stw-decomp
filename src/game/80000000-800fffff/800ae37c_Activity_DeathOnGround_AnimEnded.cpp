/* 800ae37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_DeathOnGround_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Anim { char p[8]; float x8; };
struct Tab { int p[3]; Anim *a[1]; };
struct A1 : Activity { A1(); };
extern "C" void fn_80046ad0(Owner *);
static inline void playAt(Owner *o, int st, float t) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = t;
    o->t2 = 0.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
extern "C" void Activity_DeathOnGround_AnimEnded(A1 *a) {
    Owner *o = a->owner;
    switch (o->state) {
    case 0xb4: {
        int state = o->state;
        Tab *tab = (Tab *)o->x188;
        Anim *anim = tab->a[state];
        playAt(o, 0xb4, anim->x8 - 0.001f);
        fn_80046ad0(a->owner);
        break;
    }
    case 0xb5: {
        int state = o->state;
        Tab *tab = (Tab *)o->x188;
        Anim *anim = tab->a[state];
        playAt(o, 0xb5, anim->x8 - 0.001f);
        fn_80046ad0(a->owner);
        break;
    }
    }
}
