/* 8014f238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_ctor */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;
#include "include/sound.h"
typedef struct { char p[0x54]; struct Bits8 flags54; char p55[0x3d4 - 0x55]; void *look_target; } Q;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { char p[0x2ec]; Character *head; char p2f0[0x30c - 0x2f0]; Q *head_entity; } RE;
typedef struct {
    char p[0xcc];
    V4 goal[8];
    char p14c[0x1cc - 0x14c];
    f32 goal_radius[8];
    f32 goal_limit[8];
    char p20c[0x2ec - 0x20c];
    Character *head[8];
    Q *head_entity[8];
} R;
typedef struct {
    ActivityData base;
    V4 v;
    Character *target;
    int target_uid;
    int step;
    f32 reach, wait_time;
    int strike_count;
    s8 head_index;
    char p39[3];
    FxHandle sound;
} O;
typedef struct { struct Bits8 b; } OB;
extern char D_80311958[], __vt__14Act94_Hydra148[], D_803af484[];
extern Character *sda_m7708;
extern const f32 sda2_m5dc0, sda2_m5db8;
extern const f32 sda2_m5d08 = 1000.0f;
extern const f32 sda2_m5d0c = 20.0f;
extern const f32 sda2_m5d38 = 0.05f;
extern const f32 sda2_m5d74 = 8.0f;
R *HydraHeads_Get(void);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void *SoundEvents_PickSound(char *, int);
void FxHandle_attach(FxHandle *, void *);
static inline void init(O *o, Character *a, int z, int one) {
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, one, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 4, 27, 27);
    o->base.owner = a;
    o->base.id = 0x94;
    o->base.vtbl = __vt__14Act94_Hydra148;
    o->target = 0;
    o->sound.sample = 0;
    o->sound.def = 0;
    o->sound.active = z;
    o->sound.channel = 0;
    a->state30c.b1 = one;
    ((OB *)o)->b.b2 = z;
    ((OB *)o)->b.b1 = z;
}
static inline void setState(Character *p, int s) {
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = s;
    p->anim.time = sda2_m5dc0;
    p->anim.speed = sda2_m5db8;
    p->anim.frame = (int)(p->anim.time / sda2_m5d38);
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + 5;
    { f32 e = sda2_m5d38 * (f32)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
O *Act94_Hydra148_ctor(O *o, Character *a, s8 c, V4 v) {
    s8 i;
    s8 j;
    s8 k;
    R *r;
    void *h;
    init(o, a, 0, 1);
    {
        Character *g = sda_m7708;
        o->target = g;
        if (g) o->target_uid = g->uid;
    }
    o->head_index = c;
    a->flags234.b0 = 1;
    a->hang_time = 0;
    a->flags236.b6 = 1;
    a->flags233.b7 = 0;
    i = o->head_index;
    {
        Q *q;
        RQ *rq = (RQ *)((Q **)HydraHeads_Get() + i);
        q = rq->q;
        q->flags54.b2 = 1;
        q->flags54.b3 = 1;
        q->flags54.b4 = 0;
        q->flags54.b5 = 0;
    }
    r = HydraHeads_Get();
    for (j = 0; j < 7; j++) {
        RE *e = (RE *)((Q **)r + j);
        if (e->head->activity.data.id == 0x94) e->head_entity->look_target = sda_m7708;
        else e->head_entity->look_target = a;
    }
    o->v.x = v.x;
    o->v.y = v.y;
    o->v.z = v.z;
    o->v.w = v.w;
    setState(a, 0x1d);
    a->health.mode = 0;
    a->flags236.b2 = 0;
    o->step = 0;
    o->strike_count = 0;
    o->reach = sda2_m5d74 * a->scale;
    o->wait_time = sda2_m5dc0;
    a->health.attack_state = 2;
    o->v.z = o->v.z + o->reach;
    k = o->head_index;
    r = HydraHeads_Get();
    r->goal[k].x = o->v.x;
    r->goal[k].y = o->v.y;
    r->goal[k].z = o->v.z;
    r->goal[k].w = o->v.w;
    r->goal_radius[k] = sda2_m5d0c;
    r->goal_limit[k] = sda2_m5d08;
    h = SoundEvents_PickSound(D_803af484, 0x70);
    if (h) FxHandle_attach(&o->sound, h);
    return o;
}
