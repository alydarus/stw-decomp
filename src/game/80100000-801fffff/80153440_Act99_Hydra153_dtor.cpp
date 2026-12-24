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
struct Q { char p0[0x54]; Bits8 flags54; };
struct Arena {
    char p0[0x24];
    Character *strained_head;
    char p28[0xcc - 0x28];
    V4 goal[16];    /* [8]: head_pos of 801493e8 */
    f32 goal_radius[8];
    f32 goal_limit[8];
    char p20c[0x2cc - 0x20c];
    u8 push_on[8];
    u8 pull_on[8];
    char p2dc[0x30c - 0x2dc];
    Arr<Q *, 8> head_entity;
    Q *entity(int i) { return head_entity[i]; }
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
    s8 slot;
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
        i = slot;
        q = HydraHeads_Get()->entity(i);
        q->flags54.b2 = 1;
        q->flags54.b3 = 1;
        q->flags54.b4 = 0;
        q->flags54.b5 = 0;
        i = slot;
        p = HydraHeads_Get();
        p->push_on[i] = 1;
        p->pull_on[i] = 1;
        i = slot;
        p = HydraHeads_Get();
        if (i < 7) {
            p->goal[i].x = D_803a8a1c.x;
            p->goal[i].y = D_803a8a1c.y;
            p->goal[i].z = D_803a8a1c.z;
            p->goal[i].w = D_803a8a1c.w;
            p->goal_radius[i] = sda_m7e24;
            p->goal_limit[i] = sda_m7e28;
        } else {
            p->goal[i].x = p->goal[15].x;
            p->goal[i].y = p->goal[15].y;
            p->goal[i].z = p->goal[15].z;
            p->goal[i].w = p->goal[15].w;
            p->goal_radius[i] = 2.0f;
            p->goal_limit[i] = 100.0f;
        }
        p = HydraHeads_Get();
        if (owner == p->strained_head)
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
