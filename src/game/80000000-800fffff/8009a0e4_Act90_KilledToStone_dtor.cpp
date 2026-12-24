/* 8009a0e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Act90_KilledToStoneFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Character members: order_next +0x544 and char_type +0xc4 as in include/include/character_generated.h. The constructor
   80099e80 saves char_type (80099fc0); it goes back to 8005c524 here. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order {
    char p0[0x54];
    Bits flags54;
};
struct Character {
    char p0[0x233];
    Bits flags233, flags234, flags235, flags236;
    char p237[0x3];
    Bits flags23a;
    char p23b[0x309];
    Order *order_next;
    /* one owner load for both bits in the original, unlike every other owner access (0x8009a108, as at 0x80010258) */
    void EndLock() {
        flags233.b1 = 1;
        flags233.b0 = 0;
    }
};
struct Activity {
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
extern "C" char D_80358F58[];
extern "C" u8 Character_TakeSimpleDamage(Character *, int, void *);
extern "C" void ActiveCharacters_RestoreFromStone(void *, Character *, int);
struct Act90_KilledToStone : Activity {    /* vtable 0x8031B718 */
    char p10[0xc];
    int char_type;    /* of the owner, saved by the constructor */
    virtual void Update();    /* 0x8009a1b8 */
    virtual void AnimEnded();    /* 0x8009a4e4 */
    virtual ~Act90_KilledToStone();
};
Act90_KilledToStone::~Act90_KilledToStone() {
    owner->EndLock();
    owner->flags234.b7 = 0;
    owner->flags236.b2 = 0;
    if (!owner->order_next->flags54.b2) Character_TakeSimpleDamage(owner, 0, 0);
    owner->flags23a.b1 = 0;
    ActiveCharacters_RestoreFromStone(D_80358F58, owner, char_type);
}
