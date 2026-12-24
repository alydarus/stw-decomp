/* 800b6bc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeaveEnded__17Actcd_TurnToStoneFv */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h; yaw_changed as in 80017ab8 (set when
 * yaw is written with a new value). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char p10[0x38 - 0x10]; int x38; char p3c[0x44 - 0x3c]; int x44; Bits8 f48; } S;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, u8 loop) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = 0.0f;
    e->anim.speed = 1.0f;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_length = f2t(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
static inline void restart(Character *e) {
    e->anim.time = 0.0f;
    e->anim.frame = 0;
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
void LeaveEnded__17Actcd_TurnToStoneFv(S *s) {
    Character *e = s->base.owner;
    switch (e->anim.clip_id) {
    case 0xa9: case 0xa6: case 0xa7:
        setanim(e, 0xa8, 1);
        break;
    case 0x9f: case 0xa0: case 0xa2:
        setanim(e, 0xa1, 1);
        break;
    case 0xa8: case 0xa1: case 0xa3: case 0xaa: case 0x113:
        setanim(e, 0, 1);
        s->base.flags.byte.hi.b2 = 1;
        s->base.flags.byte.hi.b1 = 1;
        break;
    case 0x112: case 0xab: case 0xac:
        setanim(e, 0x113, 1);
        break;
    case 0:
        restart(e);
        s->base.flags.byte.hi.b2 = 1;
        s->base.flags.byte.hi.b1 = 1;
        break;
    default:
        setanim(e, 0, 1);
        s->base.flags.byte.hi.b2 = 1;
        s->base.flags.byte.hi.b1 = 1;
        break;
    }
}
