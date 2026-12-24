/* Act99_Hydra153_dtor @ 80153440  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no pointer casts): the destructor of an activity whose
   vtable is 0x80323a24. It sets the owner's flag bits, clears +0x34c, calls Character_SetAllianceGroup(owner, 9), then
   through the arena singleton (HydraHeads_Get) marks the slot's queue entry, sets the slot's two byte flags,
   restores the slot's position and two floats (from the default block for slots 0..6, from slot 15 with 2
   and 100 otherwise), notifies the arena when the owner is its current one, and chains to the base
   destructor 80022bbc.
   - GC 80153450 checks this, 80153468 installs the existing 80323a24 vtable and 801535f4/f8 passes zero to Activity_base_dtor.
   - Grey, queue array: Arr<Q *, 8> with an Arena member accessor; the DOL forms the slot as add p,i*4 then
     lwz 0x30c (801534e0/e4); a native array gives addi i*4+0x30c + lwzx, Arr indexed in the caller addi
     0x30c + lwzx (the accessor shape of 8012a804).
   - The arena read before the last test sits in the local `p`: the DOL loads the owner after the call and
     then +0x24 (801535d8/dc).
   - .sdata2 (checked by hand): 2.0f r2-0x5d88, 100.0f r2-0x5d78. */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct Q { char p0[0x54]; Bits8 x54; };
struct Arena {
    char p0[0x24];
    Character *x24;
    char p28[0xcc - 0x28];
    V4 pos[16];
    f32 a[8];
    f32 b[8];
    char p20c[0x2cc - 0x20c];
    u8 x2cc[8];
    u8 x2d4[8];
    char p2dc[0x30c - 0x2dc];
    Arr<Q *, 8> q;
    Q *slot(int i) { return q[i]; }
};
extern "C" V4 D_803a8a1c;
extern "C" f32 sda_m7e24;
extern "C" f32 sda_m7e28;
extern "C" Arena *HydraHeads_Get();
extern "C" void Character_SetAllianceGroup(Character *, int);
extern "C" void HydraHeads_EndStrain(Arena *);

extern "C" char D_80323a24[];
extern "C" ActivityData *__dt__8ActivityFv(ActivityData *, int);
struct O : ActivityData {
    char p10[0x18 - 0x10];
    s8 x18;
    void finish() {
        s8 i;
        Q *q;
        Arena *p;
        vtbl = D_80323a24;
        owner->flags233.b6 = 1;
        owner->flags233.b7 = 1;
        flags.half.f2 = 1;
        flags.half.f1 = 1;
        owner->health.mode = 0;
        owner->flags233.b2 = 0;
        Character_SetAllianceGroup(owner, 9);
        i = x18;
        q = HydraHeads_Get()->slot(i);
        q->x54.b2 = 1;
        q->x54.b3 = 1;
        q->x54.b4 = 0;
        q->x54.b5 = 0;
        i = x18;
        p = HydraHeads_Get();
        p->x2cc[i] = 1;
        p->x2d4[i] = 1;
        i = x18;
        p = HydraHeads_Get();
        if (i < 7) {
            p->pos[i].x = D_803a8a1c.x;
            p->pos[i].y = D_803a8a1c.y;
            p->pos[i].z = D_803a8a1c.z;
            p->pos[i].w = D_803a8a1c.w;
            p->a[i] = sda_m7e24;
            p->b[i] = sda_m7e28;
        } else {
            p->pos[i].x = p->pos[15].x;
            p->pos[i].y = p->pos[15].y;
            p->pos[i].z = p->pos[15].z;
            p->pos[i].w = p->pos[15].w;
            p->a[i] = 2.0f;
            p->b[i] = 100.0f;
        }
        p = HydraHeads_Get();
        if (owner == p->x24)
            HydraHeads_EndStrain(HydraHeads_Get());
    }
};

extern "C" O *Act99_Hydra153_dtor(O *o)
{
    if (o) {
        o->finish();
        __dt__8ActivityFv(o, 0);
    }
    return o;
}
