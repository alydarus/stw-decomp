/* 8001022c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Act1c_ReadyMoveFv */
/* Field names: phys_enabled (character_generated.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Character;
extern "C" void Character_PutAwayBow(Character *);
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void EndLock() {
        flags233.b6 = 1;
        flags233.b7 = 0;
    }
};
struct Activity_8031BC48 : Activity { virtual ~Activity_8031BC48(); };    /* vtable 0x8031BC48, destructor 0x800a33bc (exact) */
struct Act1c_ReadyMove : Activity_8031BC48 {    /* vtable 0x80311690 */
    int x10;
    int x14;
    virtual void Update();    /* 0x8000fe0c */
    virtual void AnimEnded();    /* 0x800101cc */
    virtual ~Act1c_ReadyMove();
};
Act1c_ReadyMove::~Act1c_ReadyMove() {
    ((CharacterFns *)owner)->EndLock();
    owner->phys_enabled = 1;
    owner->flags5d0.b1 = 0;
    owner->state30c.b7 = 0;
    if (x14 == 2) {
        Character_PutAwayBow(owner);
        owner->loaded = 0;
        ((Bits8 *)owner->progress)->b1 = 0;
    }
}
