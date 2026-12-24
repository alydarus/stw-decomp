/* 800b6bc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b6bc0 */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h; yaw_changed as in 80017ab8 (set when
 * yaw is written with a new value). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { char p[0x50]; float yaw; char p54[0xc4 - 0x54]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x194 - 0xe0];
    int anim_frame; float anim_time; float anim_rate; float anim_loop_start; float anim_loop_duration; int anim_loop_end_frame; int anim_id; F8 anim_flags; char p1b1[0x1c4 - 0x1b1]; u8 yaw_changed;
    char p1c5[0x236 - 0x1c5]; F8 flags236; } E;
typedef struct { F8 f0; char p1[3]; E *x4; char p8[0x38 - 8]; int x38; char p3c[0x44 - 0x3c]; int x44; F8 f48; } S;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, u8 loop) {
    if (e->anim_flags.a0) ActorAnimView_CaptureBlendPose(e->anim);
    e->anim_id = id;
    e->anim_time = 0.0f;
    e->anim_rate = 1.0f;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->anim_flags.a0 = loop;
    if (loop) {
        e->anim_loop_start = e->anim_time;
        e->anim_loop_end_frame = e->anim_frame + 2;
        e->anim_loop_duration = f2t(e->anim_loop_end_frame) - e->anim_loop_start;
    }
    MatrixBlock_StartClip(e->anim, e->anim);
}
static inline void restart(E *e) {
    e->anim_time = 0.0f;
    e->anim_frame = 0;
    MatrixBlock_StartClip(e->anim, e->anim);
}
void LeaveEnded__17Activity_8031C08CFv(S *s) {
    E *e = s->x4;
    switch (e->anim_id) {
    case 0xa9: case 0xa6: case 0xa7:
        setanim(e, 0xa8, 1);
        break;
    case 0x9f: case 0xa0: case 0xa2:
        setanim(e, 0xa1, 1);
        break;
    case 0xa8: case 0xa1: case 0xa3: case 0xaa: case 0x113:
        setanim(e, 0, 1);
        s->f0.a2 = 1;
        s->f0.a1 = 1;
        break;
    case 0x112: case 0xab: case 0xac:
        setanim(e, 0x113, 1);
        break;
    case 0:
        restart(e);
        s->f0.a2 = 1;
        s->f0.a1 = 1;
        break;
    default:
        setanim(e, 0, 1);
        s->f0.a2 = 1;
        s->f0.a1 = 1;
        break;
    }
}
