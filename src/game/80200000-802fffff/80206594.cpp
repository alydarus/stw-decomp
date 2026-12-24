/* 80206594 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80206594 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct Actor {
    char p0[0xc8];
    void *group;
    char pcc[0x233 - 0xcc];
    u8 a0 : 1, busy : 1, a2 : 1, dead : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
    char p234[0x31a - 0x234];
    s16 wait;
    int IsDead() const { return dead; }
};
struct Brain {
    char p0[0x20];
    Actor *actor;
    char p24[0x54 - 0x24];
    u8 joined : 1, b1 : 1, started : 1, b3 : 1, b4 : 1, b5 : 1;
};
extern "C" {
extern char D_80358f58[];
void Character_SetDeadAllianceGroup(Actor *);
void fn_80046ad0(Actor *);
void death_drop_pickups(Actor *);
void Reset__15Entity_8032C0F4FP9CharacterUc(void *, Actor *, int);
void ActiveCharacters_MoveCorpseToFront(void *, Actor *);
void fn_80206594(Brain *b);
}
static inline u8 IsIdle(Actor *a) {
    u8 idle = 0;
    if (!a->busy && a->wait == 0) idle = 1;
    return idle;
}
void fn_80206594(Brain *b) {
    Actor *actor = b->actor;
    if (!actor->IsDead()) {
        if (!actor->busy) {
            if (IsIdle(actor)) Character_SetDeadAllianceGroup(actor);
        }
        fn_80046ad0(b->actor);
    }
    if (!b->started) {
        b->started = 1;
        death_drop_pickups(b->actor);
    }
    b->b5 = 0;
    if (!b->joined) {
        b->joined = 1;
        Reset__15Entity_8032C0F4FP9CharacterUc(b->actor->group, b->actor, 0);
    } else {
        b->actor->a7 = 0;
        b->actor->a6 = 0;
    }
    ActiveCharacters_MoveCorpseToFront(D_80358f58, b->actor);
}
