/* 801de12c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_803316FC_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x44]; u8 phys_enabled; char p45[0xe0 - 0x45]; char anim[0x194 - 0xe0]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; struct F8 f1b0; } A;
typedef struct { u16 b0 : 1, b1 : 1, b2 : 1, b3 : 3, f6 : 4, r : 6; char p2[2]; A *owner; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void CombatActivity_SetState8(O *);
static inline void setanim(A *a, int id) {
    int k;
    if (a->f1b0.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = id;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->f1b0.a0 = 1;
    a->anim_time_prev = a->anim_time;
    k = a->anim_frame;
    a->anim_frame_end = k + 2;
    {
        float d = 0.05f * (float)a->anim_frame_end;
        a->anim_frame_err = d - a->anim_time_prev;
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
void Activity_803316FC_AnimEnded(O *o) {
    A *a = o->owner;
    switch (a->anim_id) {
    case 0x75:
        setanim(a, 0x1a);
        o->b2 = 1;
        o->b1 = 1;
        o->f6 = 8;
        o->owner->phys_enabled = 1;
        {
            A *b = o->owner;
            b->anim_time = 0.0f;
            b->anim_frame = 0;
            MatrixBlock_StartClip(b->anim, b->anim);
        }
        break;
    case 0x1a:
        a->anim_time = 0.0f;
        a->anim_frame = 0;
        MatrixBlock_StartClip(a->anim, a->anim);
        break;
    case 0x48:
        setanim(a, 0x1a);
        o->b2 = 1;
        o->b1 = 1;
        CombatActivity_SetState8(o);
        break;
    }
}
