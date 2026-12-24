/* 801384cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_join_wanted_group; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801374a0 counts down +0x64 to the next slot update, then reloads it
 * from BattleStats.surrounding_skill (+0x70 in battlestats_generated.h).
 * GC 80137780..84 supplies the group. GC 80138334 clamps the same group weight.
 * GC 800a1580 releases a group and 800a13dc assigns the group (+0x444)
 * and slot (+0x445). See 80137a28 for Group and 800a1eec for Tactics. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

// Reset the old group weight before releasing it, then set the new weight for slot 1.
// The first Weight() call has a constant weight, so its clamp folds away and only the Tactics pointer (0x80138538 addi) is left of it.
template <class T, int N> struct Arr {
    T s[N];
    T &operator[](int i) { return s[i]; }
};
/* functions of this file on the shared Health */
struct Tactics : Health {
    void SetWeight(int i, f32 w)
    {
        if (w < 0.5f) w = 0.5f;
        if (w != (*(Arr<AttackGroup, 8> *)&groups)[i].weight) (*(Arr<AttackGroup, 8> *)&groups)[i].weight = w;
    }
};
struct Obj {
    char p[0x2c];
    Character *manager;
    char p30[0x3c - 0x30];
    Character *body;
    char p40[0x64 - 0x40];
    int surroundingCountdown;
    f32 weight;
    char p6c[0x7c - 0x6c];
    u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1;
    u8 wantedGroup;
};
extern "C" void Tactics_LeaveGroup(Health *, Character *);
extern "C" u8 Tactics_JoinGroup(Health *, int group, Character *);

inline void Weight(Character *b, int group, f32 w)
{
    if (b) {
        Health *m = &b->health;
        ((Tactics *)m)->SetWeight(group, w);
    }
}

extern "C" void TacticalModule_join_wanted_group(Obj *o)
{
    if (o->wantedGroup == o->manager->health.group) return;
    o->surroundingCountdown = 0;
    o->f20 = 1;
    int old = o->manager->health.group;
    if (old < 8) {
        if (o->manager->health.slot == 1) Weight(o->body, old, 0.5f);
        Tactics_LeaveGroup(&o->body->health, o->manager);
    }
    u8 assignedSlot = Tactics_JoinGroup(&o->body->health, o->wantedGroup, o->manager);
    o->f10 = 1;
    if (assignedSlot == 1) Weight(o->body, o->wantedGroup, o->weight);
}
