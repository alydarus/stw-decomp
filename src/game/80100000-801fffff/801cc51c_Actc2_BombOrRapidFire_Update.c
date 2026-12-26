/* 801cc51c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc2_BombOrRapidFire_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the entity uid as in
   character_generated.h; owner, id and target of the activity as in gc_types.h and 801c9b90; the clock as in
   801ede30. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[8]; float x8; char pc[0x31 - 0xc]; u8 frames_to_impact, start_pain; } P;
typedef struct Skeleton { char p[0xc]; P *arr[1]; } Skeleton;
typedef struct { ActivityData base; Character *target; unsigned int target_uid; int phase; char p1c[4]; float held_time; char p24; Bits8 f25; } O;
typedef struct { float now, step; char p8[8]; } DT;
extern DT D_80360434;
extern char D_803d5988[];
extern void Actc2_BombOrRapidFire_update_rapid_fire(O *);
extern float EffectSet_get_bomb_lead_time(char *);
extern void EffectSet_start_bomb(char *, Character *, Character *);
extern void ActorAnimView_CaptureBlendPose(char *);
extern void MatrixBlock_StartClip(char *, char *);
static inline void setA(Character *a, int id, u32 n, float sp, u8 loop) {
    float len = 0.05f * (float)n;
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose((char *)&a->anim);
    a->anim.clip_id = id;
    a->anim.time = len;
    a->anim.speed = sp;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    MatrixBlock_StartClip((char *)&a->anim, (char *)&a->anim);
}
void Update__21Actc2_BombOrRapidFireFv(O *o) {
    if (o->target && o->target_uid != o->target->uid) o->target = 0;
    switch (o->phase) {
    case 0:
        break;
    case 2:
        Actc2_BombOrRapidFire_update_rapid_fire(o);
        break;
    case 1:
        if (!o->f25.b2) {
            Character *a = o->base.owner;
            float t = a->anim.skeleton->arr[a->anim.clip_id]->x8 - 0.75f - a->anim.time;
            if (t <= EffectSet_get_bomb_lead_time(D_803d5988)) {
                o->f25.b2 = 1;
                if (o->target) EffectSet_start_bomb(D_803d5988, o->base.owner, o->target);
            }
        }
        break;
    case 3: {
        P *p = o->base.owner->anim.skeleton->arr[o->base.owner->anim.clip_id];
        Character *a;
        u8 n;
        o->held_time = o->held_time + D_80360434.step;
        a = o->base.owner;
        n = p->frames_to_impact;
        if (a->anim.time >= 0.05f * (float)n && a->anim.time >= 0.05f * (float)p->start_pain && o->held_time < 2.0f) {
            int id = a->anim.clip_id;
            setA(a, id, n, 1.0f, 0);
        }
        break;
    }
    }
}
