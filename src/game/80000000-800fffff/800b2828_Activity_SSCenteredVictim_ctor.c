/* Activity_SSCenteredVictim_ctor @ 800b2828  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__25Activity_SSCenteredVictimFP9CharacterP9Character */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h; hang_time as in 800431b0;
 * yaw_changed as in 80017ab8 (set when yaw is written with a new value). */
/* Constructor of the activity that 80021408 builds in the slot of a character; the class name keeps the address. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct OwnM44 { float m[16]; } OwnM44;
typedef struct Sk { int x0; int n; char p[0x624 - 8]; unsigned char map[0x23]; } Sk;
typedef struct TB { char p[0xc]; AnimClip *anim_data[1]; } TB;
typedef struct Ani { int cur; } Ani;
typedef struct A {
    unsigned short a : 6;
    unsigned short f : 4;
    unsigned short r : 6;
    Character *owner;
    int id;
    void *vt;
    u8 attacker_done;
    u8 free_yaw;
    char p12[2];
    Character *attacker;
    int attacker_uid;
} A;
typedef struct OB { Bits8 b; } OB;
typedef struct T6 { char p[6]; u16 x6; } T6;
extern char D_80311958[], __vt__25Activity_SSCenteredVictim[];
extern OwnM44 D_8038cc50;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(Ani *, OwnM44 *, OwnM44 *);
extern void WeaponVolume_world_points(Ani *, int, OwnM44 *, OwnM44 *);
extern void SetMoveGoal__8ActivityFRC4Vec4(A *, V4 *);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
inline static void init0(A *s, Character *o, int z, int one)
{
    u16 *h = (u16 *)s;
    s->vt = D_80311958;
    *h = __rlwimi(*h, z, 13, 18, 18);
    *h = __rlwimi(*h, z, 12, 19, 19);
    *h = __rlwimi(*h, one, 11, 20, 20);
    *h = __rlwimi(*h, z, 10, 21, 21);
    *h = __rlwimi(*h, z, 4, 27, 27);
    s->owner = o;
}
inline static int rndi(float q)
{
    if (q >= 0.0f)
        return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
inline static float wrap(float v, float p)
{
    return v - (p * ((float)rndi(v / p)));
}
inline static OwnM44 *bone(Character *o, int id)
{
    Sk *sk = (Sk *)((char *)o->anim.skeleton);
    unsigned char b;
    signed char c;
    if (!sk)
        return &D_8038cc50;
    c = id;
    b = c;
    if (c < 0x23)
        b = sk->map[c];
    if (b >= sk->n)
        b = sk->map[0];
    return (OwnM44 *)(((char *)o->anim.bone_matrices) + (b * 0x40));
}
inline static void play(Character *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        {
            f32 d = 0.05f * (f32)a->anim.loop_end_frame;
            a->anim.loop_length = d - a->anim.loop_start;
        }
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
A *__ct__25Activity_SSCenteredVictimFP9CharacterP9Character(A *s, Character *o, Character *t)
{
    int st;
    float pi;
    init0(s, o, 0, 1);
    s->id = 0x45;
    s->vt = __vt__25Activity_SSCenteredVictim;
    s->attacker = 0;
    o->state30c.b0 = 1;
    ((OB *)s)->b.b1 = 0;
    ((OB *)s)->b.b3 = 1;
    if (o->char_type == 0xe || o->char_type == 0xf || o->char_type == 0x4e || o->char_type == 0x37)
        ((OB *)s)->b.b3 = 0;
    s->attacker = t;
    if (t)
        s->attacker_uid = ((T6 *)t)->x6;
    s->attacker_done = 0;
    s->free_yaw = 0;
    o->flags236.b0 = 1;
    pi = 3.1415927f;
    {
        float a = s->attacker->yaw;
        a += pi;
        a = wrap(a, 6.2831855f);
        if (o->yaw != a)
            o->yaw_changed = 1;
        o->yaw = a;
    }
    o->flags236.b5 = 1;
    o->flags5d0.b3 = 1;
    {
        OwnM44 v;
        Character *o2 = s->attacker;
        TB *tb = (TB *)((char *)s->attacker->anim.skeleton);
        AnimClip *e = tb->anim_data[s->attacker->anim.clip_id];
        Character *q;
        int k;
        if (e->meta.impact.type == 1)
            k = e->meta.impact.weapon;
        else
            k = 0x3c;
        q = s->attacker;
        if (k == 0x3c)
            WeaponVolume_world_points_single(&(*(Ani *)&s->attacker->weapon_kind), &v, bone(q, D_80351b98[o2->weapon_kind]));
        else
            WeaponVolume_world_points(&(*(Ani *)&s->attacker->weapon_kind), k, &v, bone(s->attacker, D_80351b98[k]));
        o->flags233.b6 = 0;
        o->flags233.b7 = 0;
        o->flags234.b0 = 1;
        o->hang_time = 0;
        SetMoveGoal__8ActivityFRC4Vec4(s, (V4 *)&v.m[4]);
    }
    switch (s->attacker->weapon_kind) {
    case 0: st = 0xd0; break;
    case 1: st = 0xd1; break;
    case 2: st = 0xd2; break;
    case 3: case 5: st = 0xd3; break;
    }
    play(o, st, 0.0f, 1.0f, 0);
    s->f = 0;
    return s;
}
