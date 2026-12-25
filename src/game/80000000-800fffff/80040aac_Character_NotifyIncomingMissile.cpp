/* 80040aac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_NotifyIncomingMissile */
/* Field names: character_generated.h; flags56c, ladder (801d6424 stores the ladder). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Order;
/* alliance matrix: one word per group, one bit per other group */
extern u32 D_8038ca98[];
extern "C" void Order_Reaction_react(Order *, Character *, int);
static inline bool Hostile(Character *a, Character *b) {
    if (a->flags233.b1 || b->flags233.b1) return false;
    return (D_8038ca98[a->alliance_group] & (1 << b->alliance_group)) != 0;
}
static inline bool IsDying(Character *c) {
    bool r = false;
    if (!c->flags233.b1 && c->health.hp == 0) r = true;
    return r;
}
static inline bool IsAttached(Character *c) {
    bool r = false;
    if (((void *)c->ladder) && !c->flags56c.b2) r = true;
    return r;
}
static inline void NotifyOfHit(Character *c, Character *from, int kind) {
    if (c->reaction_table && ((void *)c->combat_mgr) && Hostile(c, from) && !IsDying(c) && !IsAttached(c) && !c->flags236.b7)
        Order_Reaction_react(c->reaction_table, from, kind);
}
extern "C" void Character_NotifyIncomingMissile(Character *c, Character *from, f32 x) {
    c->incoming++;
    c->missile_yaw = x;
    if (from) NotifyOfHit(c, from, 5);
}
