/* 801384cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801384cc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801374a0 counts down +0x64 to the next slot update, then reloads it
 * from BattleStats.surrounding_skill (+0x70 in battlestats_generated.h).
 * GC 80137780..84 supplies the group. GC 80138334 clamps the same group weight.
 * GC 800a1580 releases a group and 800a13dc assigns the group (+0x444)
 * and slot (+0x445). See 80137a28 for Group and 800a1eec for Tactics. */
//CPP
#include "match/ctx.h"

// Reset the old group weight before releasing it, then set the new weight for slot 1.
// The first Weight() call has a constant weight, so its clamp folds away and only the Tactics pointer (0x80138538 addi) is left of it.
template <class T, int N> struct Arr {
    T s[N];
    T &operator[](int i) { return s[i]; }
};
struct Group { char p0[4]; f32 weight; char p8[0xc]; };
struct Tactics {
    char p[0x64];
    Arr<Group, 8> group;
    void SetWeight(int i, f32 w)
    {
        if (w < 0.5f) w = 0.5f;
        if (w != group[i].weight) group[i].weight = w;
    }
};
struct Body { char p[0x310]; Tactics tactics; };
struct Control { char p[0x444]; u8 group; u8 slot; };
struct Obj {
    char p[0x2c];
    Control *manager;
    char p30[0x3c - 0x30];
    Body *body;
    char p40[0x64 - 0x40];
    int surroundingCountdown;
    f32 weight;
    char p6c[0x7c - 0x6c];
    u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1;
    u8 wantedGroup;
};
extern "C" void Tactics_LeaveGroup(Tactics *, Control *);
extern "C" u8 Tactics_JoinGroup(Tactics *, int group, Control *);

inline void Weight(Body *b, int group, f32 w)
{
    if (b) {
        Tactics *m = &b->tactics;
        m->SetWeight(group, w);
    }
}

extern "C" void fn_801384cc(Obj *o)
{
    if (o->wantedGroup == o->manager->group) return;
    o->surroundingCountdown = 0;
    o->f20 = 1;
    int old = o->manager->group;
    if (old < 8) {
        if (o->manager->slot == 1) Weight(o->body, old, 0.5f);
        Tactics_LeaveGroup(&o->body->tactics, o->manager);
    }
    u8 assignedSlot = Tactics_JoinGroup(&o->body->tactics, o->wantedGroup, o->manager);
    o->f10 = 1;
    if (assignedSlot == 1) Weight(o->body, o->wantedGroup, o->weight);
}
