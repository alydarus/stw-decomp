/* 80153b4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Act9c_HydraPitEmergeFP9Character */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct M { char p0[0x14c]; V4 head_pos[8]; char p1cc[0x120]; Character *head[8]; } M;
extern "C" char D_803af484[];
extern "C" int sda_m6630;
extern "C" int Rng_int(int *, int);
extern "C" float Rng_float(int *);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" M *HydraHeads_Get(void);
struct Act9c_HydraPitEmerge;
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Act9c_HydraPitEmerge *, V4 *);
extern "C" void SoundEvents_PlayOnCharacter(void *, int, Character *);
static inline s8 find(Character *p) {
    s8 i;
    M *m = HydraHeads_Get();
    for (i = 0; i <= 7; i++) {
        if (m->head[i] == p) return i;
    }
    return 0;
}
struct Act9c_HydraPitEmerge : Activity { Act9c_HydraPitEmerge(Character *p); virtual void v0(); };
Act9c_HydraPitEmerge::Act9c_HydraPitEmerge(Character *p) : Activity(p, 0x9c) {
    int st;
    float a;
    float s;
    float u;
    s8 i;
    M *m;
    p->state30c.b0 = 1;
    p->flags308.b2 = 0;
    f2 = 0;
    f1 = 0;
    p->flags236.b2 = 0;
    p->flags234.b0 = 1;
    p->hang_time = 0;
    p->flags236.b6 = 1;
    p->flags233.b6 = 1;
    p->flags233.b7 = 0;
    p->flags233.b2 = 1;
    st = Rng_int(&sda_m6630, 2) + 0x7a;
    a = 0.2f * Rng_float(&sda_m6630);
    s = 0.2f * Rng_float(&sda_m6630) - a;
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = st;
    p->anim.time = 0.0f;
    p->anim.speed = 1.0f + s;
    p->anim.frame = p->anim.time / 0.05f;
    p->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&p->anim, &p->anim);
    {
        V4 v;
        i = find(p);
        m = HydraHeads_Get();
        v.x = m->head_pos[(u8)i].x;
        v.y = m->head_pos[(u8)i].y;
        v.z = m->head_pos[(u8)i].z;
        v.w = m->head_pos[(u8)i].w;
        SetMoveGoal__8ActivityFRC4Vec4(this, &v);
    }
    SoundEvents_PlayOnCharacter(D_803af484, 0x76, p);
    p->vel.x = 0.0f;
    p->vel.y = 0.0f;
    p->vel.z = 0.0f;
    p->vel.w = u;
}
void use_d(Character *p) { new Act9c_HydraPitEmerge(p); }
