/* 801546dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act9f_Hydra159_ctor */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;
typedef struct { char p[0x54]; struct Bits8 f54; char p55[0x3d4 - 0x55]; void *x3d4; } Q;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { char p[0x2ec]; Character *x2ec; char p2f0[0x30c - 0x2f0]; Q *x30c; } RE;
typedef struct {
    char p[0xcc];
    V4 goal[8];
    char p14c[0x1cc - 0x14c];
    f32 goal_radius[8];
    f32 goal_limit[8];
    char p20c[0x2e4 - 0x20c];
    s8 head_key[8];    /* 0..2 from the start, 3 = destroyed, 4 = the mother head (801493e8, 80149514) */
    Character *x2ec[8];
    Q *x30c[8];
} R;
typedef struct { char p0[6]; u16 x6; } G;
typedef struct {
    ActivityData base;
    s8 head_index;
    G *x20;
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
extern char D_80311958[], __vt__14Act9f_Hydra159[], D_803af484[], D_80448bc0[];
extern struct { f32 x, y, z; } D_803a8a1c;
extern f32 sda_m7e24;
extern G *sda_m7708;
extern const f32 sda2_m5dc0, sda2_m5db8, sda2_m5d38, sda2_m5d08;
extern const f32 sda2_m5cf4 = 10.0f;
extern const f32 sda2_m5d24 = 0.5f;
R *HydraHeads_Get(void);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void *SoundEvents_PickSound(char *, int);
void Hints_SetBossSituation(char *, int);
void SoundEvents_PlayAt(char *, int, f32 *);
void Character_ChangeType(Character *, int, int);
void Character_SetAllianceGroup(Character *, int);
static inline void init(O *o, Character *a, int z, int one) {
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, one, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 4, 27, 27);
    o->base.owner = a;
    o->base.id = 0x9f;
    o->base.vtbl = __vt__14Act9f_Hydra159;
    a->state30c.b0 = one;
    a->flags308.b2 = z;
    ((OB *)o)->b.b2 = z;
    ((OB *)o)->b.b1 = z;
    a->flags234.b0 = one;
    a->hang_time = z;
    a->flags236.b6 = one;
    a->flags233.b6 = one;
    a->flags233.b7 = z;
    a->health.mode = 2;
}
static inline void setState(Character *p, int s) {
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = s;
    p->anim.time = sda2_m5dc0;
    p->anim.speed = sda2_m5db8;
    p->anim.frame = (int)(p->anim.time / sda2_m5d38);
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + 10;
    { f32 e = sda2_m5d38 * (f32)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
typedef struct { char p[0x2e4]; s8 x2e4; } RB;
static inline u8 isA(Character *a) { int x = a->char_type; u8 t = 0; if (x == 0x44 || x == 0x27) t = 1; return t; }
static inline u8 isB(Character *a) { int x = a->char_type; u8 t = 0; if (x == 0x43 || x == 0x27) t = 1; return t; }
O *Act9f_Hydra159_ctor(O *o, Character *a, s8 c) {
    init(o, a, 0, 1);
    setState(a, 0x8c);
    o->head_index = c;
    if (!isA(a)) {
        Hints_SetBossSituation(D_80448bc0, 1);
        if (a->char_type == CT_HYDRA) {
            SoundEvents_PlayAt(D_803af484, 0x6b, &a->pos.x);
            Character_ChangeType(a, 0x44, 0);
        } else if (a->char_type == CT_HYDRA_MOTHERHEAD) {
            Character_ChangeType(a, 0x27, 0);
            SoundEvents_PlayAt(D_803af484, 0x6c, &a->pos.x);
        }
    }
    Character_SetAllianceGroup(a, 0x12);
    if (!isB(a)) {
        s8 k = o->head_index;
        R *r2 = HydraHeads_Get();
        r2->head_key[k] = 3;
    }
    {
        f32 x, y, z, w;
        s8 i;
        R *r;
        z = D_803a8a1c.z - sda2_m5d24 * sda_m7e24;
        x = a->pos.x;
        y = a->pos.y;
        w = a->pos.w;
        i = o->head_index;
        r = HydraHeads_Get();
        r->goal[i].x = x;
        r->goal[i].y = y;
        r->goal[i].z = z;
        r->goal[i].w = w;
        r->goal_radius[i] = sda2_m5cf4;
        r->goal_limit[i] = sda2_m5d08;
    }
    return o;
}
