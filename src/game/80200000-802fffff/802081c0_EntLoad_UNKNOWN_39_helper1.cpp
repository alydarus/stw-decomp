/* 802081c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Order_803380B8Fv */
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
struct Order_803145bc : Order {
    Character *owner;
    int x24, x28;
    int x2c[6];
    s16 x44[6];
    int x50;
    Order_803145bc(int kind, Character *owner);    /* 0x8002ea68 */
    virtual ~Order_803145bc();
};
struct Order_803380B8 : Order_803145bc {    /* vtable 0x803380B8 */
    Order_803380B8();
    virtual ~Order_803380B8();
};
Order_803380B8::Order_803380B8() : Order_803145bc(20, 0) {
}
