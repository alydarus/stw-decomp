/* __ct__17Activity_800b2828FP9CharacterP9Character @ 800b2828  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_800b2828FP9CharacterP9Character */
/* Constructor of the activity that 80021408 builds in the slot of a character; the class name keeps the address. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct M44 { float m[16]; } M44;
typedef struct Sk { int x0; int n; char p[0x624 - 8]; unsigned char map[0x23]; } Sk;
typedef struct Ent { char p[0x30]; u8 h30 : 1; u8 x30 : 7; char p31[0x3c - 0x31]; signed char x3c; } Ent;
typedef struct TB { char p[0xc]; Ent *a[1]; } TB;
typedef struct Ani { int cur; } Ani;
typedef struct Owner {
    char p0[0x50];
    float x50;
    char p54[0xc4 - 0x54];
    int xc4;
    char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0];
    char *x188;
    char *x18c;
    char p190[0x194 - 0x190];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8;
    int state;
    F8 f1b0;
    char p1b1[0x1c4 - 0x1b1];
    u8 x1c4;
    char p1c5[0x233 - 0x1c5];
    F8 f233;
    F8 f234;
    char p235;
    F8 f236;
    char p237[0x240 - 0x237];
    u8 x240;
    char p241[0x30c - 0x241];
    F8 f30c;
    char p30d[0x5d0 - 0x30d];
    F8 f5d0;
    char p5d1[0x5f4 - 0x5d1];
    Ani ani;
} Owner;
typedef struct A {
    unsigned short a : 6;
    unsigned short f : 4;
    unsigned short r : 6;
    Owner *owner;
    int id;
    void *vt;
    u8 x10;
    u8 x11;
    char p12[2];
    Owner *x14;
    int x18;
} A;
typedef struct OB { F8 b; } OB;
typedef struct T6 { char p[6]; u16 x6; } T6;
extern char D_80311958[], D_8031c0f0[];
extern M44 D_8038cc50;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(Ani *, M44 *, M44 *);
extern void WeaponVolume_world_points(Ani *, int, M44 *, M44 *);
extern void SetMoveGoal__8ActivityFRC4Vec4(A *, V4 *);
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
inline static void init0(A *s, Owner *o, int z, int one)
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
inline static M44 *bone(Owner *o, int id)
{
    Sk *sk = (Sk *)o->x188;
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
    return (M44 *)(o->x18c + (b * 0x40));
}
inline static void play(Owner *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->state = s;
    a->x198 = t;
    a->x19c = r;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    if (loop) {
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        {
            f32 d = 0.05f * (f32)a->x1a8;
            a->x1a4 = d - a->x1a0;
        }
    }
    FUN_800abb38(a->xe0, a->xe0);
}
A *__ct__17Activity_800b2828FP9CharacterP9Character(A *s, Owner *o, Owner *t)
{
    int st;
    float pi;
    init0(s, o, 0, 1);
    s->id = 0x45;
    s->vt = D_8031c0f0;
    s->x14 = 0;
    o->f30c.a0 = 1;
    ((OB *)s)->b.a1 = 0;
    ((OB *)s)->b.a3 = 1;
    if (o->xc4 == 0xe || o->xc4 == 0xf || o->xc4 == 0x4e || o->xc4 == 0x37)
        ((OB *)s)->b.a3 = 0;
    s->x14 = t;
    if (t)
        s->x18 = ((T6 *)t)->x6;
    s->x10 = 0;
    s->x11 = 0;
    o->f236.a0 = 1;
    pi = 3.1415927f;
    {
        float a = s->x14->x50;
        a += pi;
        a = wrap(a, 6.2831855f);
        if (o->x50 != a)
            o->x1c4 = 1;
        o->x50 = a;
    }
    o->f236.a5 = 1;
    o->f5d0.a3 = 1;
    {
        M44 v;
        Owner *o2 = s->x14;
        TB *tb = (TB *)s->x14->x188;
        Ent *e = tb->a[s->x14->state];
        Owner *q;
        int k;
        if (e->x30 == 1)
            k = e->x3c;
        else
            k = 0x3c;
        q = s->x14;
        if (k == 0x3c)
            WeaponVolume_world_points_single(&s->x14->ani, &v, bone(q, D_80351b98[o2->ani.cur]));
        else
            WeaponVolume_world_points(&s->x14->ani, k, &v, bone(s->x14, D_80351b98[k]));
        o->f233.a6 = 0;
        o->f233.a7 = 0;
        o->f234.a0 = 1;
        o->x240 = 0;
        SetMoveGoal__8ActivityFRC4Vec4(s, (V4 *)&v.m[4]);
    }
    switch (s->x14->ani.cur) {
    case 0: st = 0xd0; break;
    case 1: st = 0xd1; break;
    case 2: st = 0xd2; break;
    case 3: case 5: st = 0xd3; break;
    }
    play(o, st, 0.0f, 1.0f, 0);
    s->f = 0;
    return s;
}
