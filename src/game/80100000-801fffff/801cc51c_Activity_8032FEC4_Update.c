/* 801cc51c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FEC4_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the entity uid as in
   character_generated.h; owner, id and target of the activity as in gc_types.h and 801c9b90; the clock as in
   801ede30. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[8]; float x8; char pc[0x31 - 0xc]; u8 release_frame, x32; } P;
typedef struct { char p[0xc]; P *arr[1]; } S;
typedef struct { char p[0xe0]; char anim[0x188 - 0xe0]; S *skeleton; char p18c[0x194 - 0x18c]; int anim_frame; float anim_time, anim_rate; char p1a0[0xc]; int anim_id; F8 f1b0; } A;
typedef struct { char p[6]; u16 uid; } T;
typedef struct { char p[4]; A *owner; char p8[8]; T *target; unsigned int target_uid; int x18; char p1c[4]; float x20; char p24; F8 f25; } O;
typedef struct { float now, step; char p8[8]; } DT;
extern DT D_80360434;
extern char D_803d5988[];
extern void Activity_8032FEC4_update_rapid_fire(O *);
extern float fn_801f70f8(char *);
extern void EffectSet_start_first(char *, A *, T *);
extern void ActorAnimView_CaptureBlendPose(char *);
extern void MatrixBlock_StartClip(char *, char *);
static inline void setA(A *a, int id, u32 n, float sp, u8 loop) {
    float len = 0.05f * (float)n;
    if (a->f1b0.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = id;
    a->anim_time = len;
    a->anim_rate = sp;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->f1b0.a0 = loop;
    MatrixBlock_StartClip(a->anim, a->anim);
}
void Activity_8032FEC4_Update(O *o) {
    if (o->target && o->target_uid != o->target->uid) o->target = 0;
    switch (o->x18) {
    case 0:
        break;
    case 2:
        Activity_8032FEC4_update_rapid_fire(o);
        break;
    case 1:
        if (!o->f25.a2) {
            A *a = o->owner;
            float t = a->skeleton->arr[a->anim_id]->x8 - 0.75f - a->anim_time;
            if (t <= fn_801f70f8(D_803d5988)) {
                o->f25.a2 = 1;
                if (o->target) EffectSet_start_first(D_803d5988, o->owner, o->target);
            }
        }
        break;
    case 3: {
        P *p = o->owner->skeleton->arr[o->owner->anim_id];
        A *a;
        u8 n;
        o->x20 = o->x20 + D_80360434.step;
        a = o->owner;
        n = p->release_frame;
        if (a->anim_time >= 0.05f * (float)n && a->anim_time >= 0.05f * (float)p->x32 && o->x20 < 2.0f) {
            int id = a->anim_id;
            setA(a, id, n, 1.0f, 0);
        }
        break;
    }
    }
}
