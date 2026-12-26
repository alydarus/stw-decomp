/* 8009a0e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Act90_KilledToStoneFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Character members: order_next +0x544 and char_type +0xc4 as in include/include/character_generated.h. The constructor
   80099e80 saves char_type (80099fc0); it goes back to 8005c524 here. */
/* Class table 8031b718: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Order {
    char p0[0x54];
    Bits8 flags54;
};
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void EndLock() {
        flags233.b6 = 1;
        flags233.b7 = 0;
    }
};
extern "C" char D_80358F58[];
extern "C" u8 Character_TakeSimpleDamage(Character *, int, void *);
extern "C" void ActiveCharacters_RestoreFromStone(void *, Character *, int);
struct Act90_KilledToStone : Activity {    /* vtable 0x8031B718 */
    virtual ~Act90_KilledToStone();
    char p10[0xc];
    int char_type;    /* of the owner, saved by the constructor */
    virtual void Update();    /* 0x8009a1b8 */
    virtual void AnimEnded();    /* 0x8009a4e4 */
};
Act90_KilledToStone::~Act90_KilledToStone() {
    ((CharacterFns *)owner)->EndLock();
    owner->flags234.b0 = 0;
    owner->flags236.b5 = 0;
    if (!owner->order_next->flags54.b5) Character_TakeSimpleDamage(owner, 0, 0);
    owner->flags23a.b6 = 0;
    ActiveCharacters_RestoreFromStone(D_80358F58, owner, char_type);
}
