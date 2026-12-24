/* 801cdb60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FE9C_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. yaw_changed is set with every new yaw (8001001c). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { char p[0x50]; float yaw; char p54[0xc4 - 0x54]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x194 - 0xe0];
    int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; F8 f1b0; char p1b1[0x1c4 - 0x1b1]; u8 yaw_changed;
    char p1c5[0x236 - 0x1c5]; F8 f236; } E;
typedef struct { F8 f0; char p1[3]; E *owner; char p8[0x38 - 8]; int x38; char p3c[0x44 - 0x3c]; int x44; F8 f48; } S;
extern char D_803af484[];
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void fn_80204340(void *, int, E *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, u8 loop) {
    if (e->f1b0.a0) ActorAnimView_CaptureBlendPose(e->anim);
    e->anim_id = id;
    e->anim_time = 0.0f;
    e->anim_rate = 1.0f;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->f1b0.a0 = loop;
    if (loop) {
        e->anim_time_prev = e->anim_time;
        e->anim_frame_end = e->anim_frame + 2;
        e->anim_frame_err = f2t(e->anim_frame_end) - e->anim_time_prev;
    }
    MatrixBlock_StartClip(e->anim, e->anim);
}
static inline void restart(E *e) {
    e->anim_time = 0.0f;
    e->anim_frame = 0;
    MatrixBlock_StartClip(e->anim, e->anim);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline void setang(E *e, float v) {
    if (e->yaw != v) e->yaw_changed = 1;
    e->yaw = v;
}
void Activity_8032FE9C_AnimEnded(S *s) {
    E *e;
    s->f48.a1 = 0;
    s->f48.a2 = 0;
    s->x44 = 0;
    e = s->owner;
    switch (e->anim_id) {
    case 0xb: case 0x14: case 0x3b:
        setanim(e, 0x3c, 1);
        s->x38 = 1;
        break;
    case 0x3c: case 0x3f:
        if (s->x38 == 1) {
            restart(e);
        } else if (s->x38 == 2) {
            if (e->char_type == 9) fn_80204340(D_803af484, 0x7d, e);
            setanim(s->owner, 0x3d, 1);
            s->x38 = 3;
        }
        break;
    case 0x3d:
        s->f0.a2 = 1;
        s->f0.a1 = 1;
        s->owner->f236.a2 = 1;
        s->owner->f236.a5 = 1;
        e = s->owner;
        if (e->char_type == 9) {
            setang(e, wrap(3.1415927f + e->yaw));
            setanim(s->owner, 0x1a, 0);
        } else {
            setanim(e, 0x1a, 1);
        }
        s->x38 = 4;
        break;
    case 0x1a:
        restart(e);
        break;
    }
}
