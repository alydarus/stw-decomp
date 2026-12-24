/* 80040824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80040824; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 80330f20 (Ladder, 801d5bac) dispatches +0x12c to 801d6240. Via 801d62c8, 801d6424 stores the ladder at Character+0x564 and sets bit 0x20 at +0x56c. Other fields follow character_generated.h and health_generated.h. */
/* GC 80040868..80040884 index the alliance table and shift by the second group without range checks. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Manager;
struct Ladder;
struct Health {
    char p0[0xa];
    s16 hp;
};
struct Character {
    char p0[0x232];
    u8 alliance_group;
    Bits flags233;
    char p234[2];
    Bits flags236;
    char p237[0x310 - 0x237];
    Health health;
    char p31c[0x548 - 0x31c];
    void *combat_mgr;
    char p54c[0x14];
    Manager *reaction_table;
    Ladder *ladder;
    char p568[4];
    Bits flags56c;
};
/* alliance matrix: one word per group, one bit per other group */
extern u32 D_8038ca98[];
extern "C" void Order_803311FC_react(Manager *, Character *, int);
static inline bool Hostile(Character *a, Character *b) {
    if (a->flags233.b6 || b->flags233.b6) return false;
    return (D_8038ca98[a->alliance_group] & (1 << b->alliance_group)) != 0;
}
static inline bool IsDying(Character *c) {
    bool r = false;
    if (!c->flags233.b6 && c->health.hp == 0) r = true;
    return r;
}
static inline bool IsAttached(Character *c) {
    bool r = false;
    if (c->ladder && !c->flags56c.b5) r = true;
    return r;
}
static inline void NotifyOfHit(Character *c, Character *from, int kind) {
    if (c->reaction_table && c->combat_mgr && Hostile(c, from) &&
        !IsDying(c) && !IsAttached(c) && !c->flags236.b0)
        Order_803311FC_react(c->reaction_table, from, kind);
}
extern "C" void Character_notify_ai_of_hit(Character *c, Character *from, int kind) { NotifyOfHit(c, from, kind); }
