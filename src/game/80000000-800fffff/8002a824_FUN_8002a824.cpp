/* 8002a824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11PlayerInputFv */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
/* the body that a link points to */
struct Body {
    u32 references;
    char p4[0x78 - 4];
    struct Link *link;
    char p7c[0x82 - 0x7c];
    u16 active;
    u32 id;
};
extern "C" u8 fn_80264810(Body *);
struct Link {
    u32 id;
    u32 kind;       /* 0: none */
    u8 started : 1;
    Body **body;
    u8 IsAlive() {
        u8 alive;
        if (!started) {
            alive = 0;
        } else if (body) {
            Body *b = *body;
            u32 i = id;
            alive = 0;
            if (this == b->link && i == b->id && (b->active || (b->references && fn_80264810(b)))) alive = 1;
        } else {
            alive = 0;
        }
        return alive;
    }
};
extern "C" void FxHandle_stop(Link *);     /* stops it */
/* vtable 80316cf0 */
struct EntityInterface {
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    u16 x4;     /* a halfword: sth 0x8003331c, lhz in 800341b4 */
    int x8, xc;
};
/* vtable 80311d24 */
struct Order : EntityInterface {
    virtual ~Order() {}
};
/* vtable 803145bc */
struct CharacterOrder : Order {
    virtual void Trigger(EntityInterface *who);    /* 0x8002eb34 */
    virtual ~CharacterOrder() {}
};
extern "C" {
void *Character_GetAimTarget(Character *);
void Character_ClearAimTarget(Character *);
}
/* vtable 80311bd8 */
struct PlayerInput : CharacterOrder {
    char p10[0x20 - 0x10];
    Character *owner;
    char p24[0x78 - 0x24];
    Link x78, x88;
    char p98[0xa8 - 0x98];
    Link aura;
    Bits xb8;
    virtual ~PlayerInput();
    static void operator delete(void *) {}      /* no delete test in the DOL (0x8002aa48), unlike EntityInterface (8003ae8c) and Order (8002e3e8) */
};
PlayerInput::~PlayerInput() {
    if (x78.IsAlive()) FxHandle_stop(&x78);
    if (x88.IsAlive()) FxHandle_stop(&x88);
    if (aura.IsAlive()) FxHandle_stop(&aura);
    xb8.b6 = 0;
    if (Character_GetAimTarget(owner)) Character_ClearAimTarget(owner);
}
