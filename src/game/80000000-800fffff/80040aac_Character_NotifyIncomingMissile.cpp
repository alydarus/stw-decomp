/* 80040aac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_NotifyIncomingMissile */
/* Field names: character_generated.h; flags56c, ladder (801d6424 stores the ladder). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Manager;
struct Character { char p0[0x232]; u8 alliance_group; Bits flags233; char p234[0x2]; Bits flags236; char p237[0xe3]; s16 health_hp; char p31c[0x22c]; void *combat_mgr; char p54c[0x14]; Manager *reaction_table; void *ladder; char p568[0x4]; Bits flags56c; char p56d[0x90]; u8 x5fd; char p5fe[0x2]; f32 x600; };
/* alliance matrix: one word per group, one bit per other group */
extern u32 D_8038ca98[];
extern "C" void Order_803311FC_react(Manager *, Character *, int);
static inline bool Hostile(Character *a, Character *b) {
    if (a->flags233.b6 || b->flags233.b6) return false;
    return (D_8038ca98[a->alliance_group] & (1 << b->alliance_group)) != 0;
}
static inline bool IsDying(Character *c) {
    bool r = false;
    if (!c->flags233.b6 && c->health_hp == 0) r = true;
    return r;
}
static inline bool IsAttached(Character *c) {
    bool r = false;
    if (c->ladder && !c->flags56c.b5) r = true;
    return r;
}
static inline void NotifyOfHit(Character *c, Character *from, int kind) {
    if (c->reaction_table && c->combat_mgr && Hostile(c, from) && !IsDying(c) && !IsAttached(c) && !c->flags236.b0)
        Order_803311FC_react(c->reaction_table, from, kind);
}
extern "C" void Character_NotifyIncomingMissile(Character *c, Character *from, f32 x) {
    c->x5fd++;
    c->x600 = x;
    if (from) NotifyOfHit(c, from, 5);
}
