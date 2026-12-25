/* 801ea118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12ActRideLadonFi; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_ACT_RIDE_LADON (177). GC 80067ad0 case 177 -> 80270640 -> 801ea118
   constructs order 61 with table 803318a4, whose destructor at +0x7c is 801ed57c. */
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
struct ActRideLadon : CharacterOrder {    /* vtable 0x803318A4 */
    int x54;
    Character *x58;
    Bits x5c;
    ActRideLadon(int x);
    virtual ~ActRideLadon();
};
ActRideLadon::ActRideLadon(int x) : CharacterOrder(61, 0), x54(x) {
    x5c.b7 = 0;
    x2c[0] = 2;
    x2c[1] = 2;
    x2c[2] = 2;
    x2c[3] = 2;
    x2c[4] = 2;
    x2c[5] = 2;
}

#include "match/as_ent_classes.h"
SAME_SIZE(ActRideLadon, Shared_ActRideLadon);
