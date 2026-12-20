/* 80040aac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80040aac */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Manager;
struct Character { char p0[0x232]; u8 x232; Bits x233; char p234[0x2]; Bits x236; char p237[0xe3]; s16 x31a; char p31c[0x22c]; void *x548; char p54c[0x14]; Manager *x560; void *x564; char p568[0x4]; Bits x56c; char p56d[0x90]; u8 x5fd; char p5fe[0x2]; f32 x600; };
/* alliance matrix: one word per group, one bit per other group */
extern u32 D_8038ca98[];
extern "C" void fn_801d90c4(Manager *, Character *, int);
static inline bool Hostile(Character *a, Character *b) {
    if (a->x233.b6 || b->x233.b6) return false;
    return (D_8038ca98[a->x232] & (1 << b->x232)) != 0;
}
static inline bool IsDying(Character *c) {
    bool r = false;
    if (!c->x233.b6 && c->x31a == 0) r = true;
    return r;
}
static inline bool IsAttached(Character *c) {
    bool r = false;
    if (c->x564 && !c->x56c.b5) r = true;
    return r;
}
static inline void NotifyOfHit(Character *c, Character *from, int kind) {
    if (c->x560 && c->x548 && Hostile(c, from) && !IsDying(c) && !IsAttached(c) && !c->x236.b0)
        fn_801d90c4(c->x560, from, kind);
}
extern "C" void fn_80040aac(Character *c, Character *from, f32 x) {
    c->x5fd++;
    c->x600 = x;
    if (from) NotifyOfHit(c, from, 5);
}
