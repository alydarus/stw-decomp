/* 802081c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Ent_ACT_RESURRECTFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct Entity {    /* vtable 0x80316CF0; its other virtual functions are left out */
    virtual ~Entity();
    u16 id, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    Bits flags12;
};
struct Order : Entity {    /* vtable 0x80311D24 */
    int x14;
    int kind;
    Bits x1c;
    virtual ~Order();
};
struct CharacterOrder : Order {
    Character *owner;
    int x24, x28;
    int x2c[6];
    s16 x44[6];
    int x50;
    CharacterOrder(int kind, int owner);    /* 0x8002ea68 */
    virtual ~CharacterOrder();
};
struct Ent_ACT_RESURRECT : CharacterOrder {    /* vtable 0x803380B8 */
    Ent_ACT_RESURRECT();
    virtual ~Ent_ACT_RESURRECT();
};
Ent_ACT_RESURRECT::Ent_ACT_RESURRECT() : CharacterOrder(20, 0) {
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACT_RESURRECT, Shared_Ent_ACT_RESURRECT);
