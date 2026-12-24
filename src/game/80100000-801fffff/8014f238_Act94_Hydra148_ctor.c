/* 8014f238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_ctor */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;
typedef struct { char p[0x54]; struct Bits8 f54; char p55[0x3d4 - 0x55]; void *x3d4; } Q;
typedef struct { char p[0x254]; int x254; } Q2;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { char p[0x2ec]; Q2 *x2ec; char p2f0[0x30c - 0x2f0]; Q *x30c; } RE;
typedef struct {
    char p[0xcc];
    V4 xcc[8];
    char p14c[0x1cc - 0x14c];
    f32 x1cc[8];
    f32 x1ec[8];
    char p20c[0x2ec - 0x20c];
    Q2 *x2ec[8];
    Q *x30c[8];
} R;
typedef struct {
    ActivityData base;
    V4 v;
    Character *x20;
    int x24;
    int x28;
    f32 x2c, x30;
    int x34;
    s8 x38;
    char p39[3];
    int x3c, x40;
    struct Bits8 f44;
    char p45[3];
    int x48;
} O;
typedef struct { struct Bits8 b; } OB;
extern char D_80311958[], D_80323a74[], D_803af484[];
extern Character *sda_m7708;
extern const f32 sda2_m5dc0, sda2_m5db8, sda2_m5d38, sda2_m5d74, sda2_m5d0c, sda2_m5d08;
R *HydraHeads_Get(void);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void *SoundEvents_PickSound(char *, int);
void fn_801806ac(int *, void *);
static inline void init(O *o, Character *a, int z, int one) {
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, one, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 4, 27, 27);
    o->base.owner = a;
    o->base.id = 0x94;
    o->base.vtbl = D_80323a74;
    o->x20 = 0;
    o->x3c = 0;
    o->x40 = 0;
    o->f44.b0 = z;
    o->x48 = 0;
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
        o->x20 = g;
        if (g) o->x24 = g->uid;
    }
    o->x38 = c;
    a->flags234.b0 = 1;
    a->hang_time = 0;
    a->flags236.b6 = 1;
    a->flags233.b7 = 0;
    i = o->x38;
    {
        Q *q;
        RQ *rq = (RQ *)((Q **)HydraHeads_Get() + i);
        q = rq->q;
        q->f54.b2 = 1;
        q->f54.b3 = 1;
        q->f54.b4 = 0;
        q->f54.b5 = 0;
    }
    r = HydraHeads_Get();
    for (j = 0; j < 7; j++) {
        RE *e = (RE *)((Q **)r + j);
        if (e->x2ec->x254 == 0x94) e->x30c->x3d4 = sda_m7708;
        else e->x30c->x3d4 = a;
    }
    o->v.x = v.x;
    o->v.y = v.y;
    o->v.z = v.z;
    o->v.w = v.w;
    setState(a, 0x1d);
    a->health.mode = 0;
    a->flags236.b2 = 0;
    o->x28 = 0;
    o->x34 = 0;
    o->x2c = sda2_m5d74 * a->scale;
    o->x30 = sda2_m5dc0;
    a->health.attack_state = 2;
    o->v.z = o->v.z + o->x2c;
    k = o->x38;
    r = HydraHeads_Get();
    r->xcc[k].x = o->v.x;
    r->xcc[k].y = o->v.y;
    r->xcc[k].z = o->v.z;
    r->xcc[k].w = o->v.w;
    r->x1cc[k] = sda2_m5d0c;
    r->x1ec[k] = sda2_m5d08;
    h = SoundEvents_PickSound(D_803af484, 0x70);
    if (h) fn_801806ac(&o->x3c, h);
    return o;
}
