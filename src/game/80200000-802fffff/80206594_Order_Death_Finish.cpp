/* 80206594 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Death_Finish */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
/* functions of this file on the shared Character */
struct Actor : Character {
    int IsDead() const { return flags233.b3; }
};
struct Brain {
    char p0[0x20];
    Character *actor;
    char p24[0x54 - 0x24];
    u8 joined : 1, b1 : 1, started : 1, b3 : 1, b4 : 1, b5 : 1;
};
extern "C" {
extern char D_80358f58[];
void Character_SetDeadAllianceGroup(Character *);
void Character_FinishDeath(Character *);
void death_drop_pickups(Character *);
void OnActorFinished__13Ent_CHARACTERFP9CharacterUc(void *, Character *, int);
void ActiveCharacters_MoveCorpseToFront(void *, Character *);
void Order_Death_Finish(Brain *b);
}
static inline u8 IsIdle(Character *a) {
    u8 idle = 0;
    if (!a->flags233.b1 && a->health.hp == 0) idle = 1;
    return idle;
}
void Order_Death_Finish(Brain *b) {
    Character *actor = b->actor;
    if (!((const Actor *)actor)->IsDead()) {
        if (!actor->flags233.b1) {
            if (IsIdle(actor)) Character_SetDeadAllianceGroup(actor);
        }
        Character_FinishDeath(b->actor);
    }
    if (!b->started) {
        b->started = 1;
        death_drop_pickups(b->actor);
    }
    b->b5 = 0;
    if (!b->joined) {
        b->joined = 1;
        OnActorFinished__13Ent_CHARACTERFP9CharacterUc(((void *)b->actor->spawn_point), b->actor, 0);
    } else {
        b->actor->flags233.b7 = 0;
        b->actor->flags233.b6 = 0;
    }
    ActiveCharacters_MoveCorpseToFront(D_80358f58, b->actor);
}
