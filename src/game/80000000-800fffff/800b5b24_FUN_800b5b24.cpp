/* 800b5b24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__17Activity_8031C08CFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Character;
extern "C" char D_803C8678[];
extern "C" void Character_TakeSimpleDamage(Character *, int, void *);
extern "C" void Burns_RemoveCharacter(void *, Character *);
struct Activity_8031C08C : Activity {    /* vtable 0x8031C08C */
    int state;
    char p14[0x18];
    int type;
    virtual ~Activity_8031C08C();
    void Enter();      /* 0x800b5be8 */
    void Hold();       /* 0x800b640c */
    u8 HasEnded();     /* 0x800b60c8 */
    void Track();      /* 0x800b64c0 */
    void Leave();      /* 0x800b65fc */
    virtual void Update();
};
void Activity_8031C08C::Update() {
    switch (state) {
    case 4:
        Character_TakeSimpleDamage(owner, owner->health.hp, 0);
        if (owner->flags239.b6 && owner->health.stats->flags78.b2) Burns_RemoveCharacter(D_803C8678, owner);
        break;
    case 0:
        Enter();
        Track();
        break;
    case 1:
        Hold();
        Track();
        break;
    case 2:
        Track();
        break;
    case 3:
        Leave();
        break;
    }
}
