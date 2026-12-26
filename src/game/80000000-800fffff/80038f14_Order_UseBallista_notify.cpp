/* Order_UseBallista, four small functions @ 80038f14 8003a34c 8003a354 8003a35c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x80312510 (destructor 8003a2ac). They belong to an interface at +0x54, whose table entries subtract 0x54 from
   the object: 8003b29c 8003b294 8003b28c 8003b284, also in this file. The table comes with the first function declared in the class. */
#include "match/ctx.h"
#include "include/shared/entity_base.h"

struct CharacterOrder;
/* class table 0x80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();             /* 0x800666a4 */
    virtual ~EntityInterface();
#include "include/shared/entity_interface_slots.h"
    short x4;
    unsigned short uid;
    int x8, xc;
    short x10;
    u8 b12_0 : 1, b12_1 : 1;
};
/* class table 0x80311d24 */
struct Order : EntityInterface {
    virtual ~Order();
    virtual void ResetState();     /* 0x8002e3dc */
    virtual u8 IsLastingAct();     /* 0x8002e3e0 */
};
/* class table 0x803145bc */
struct CharacterOrder : Order {
    virtual void Trigger(EntityInterface *);    /* 0x8002eb34 */
    virtual ~CharacterOrder();
#include "include/shared/character_order_slots.h"
};

struct Interface_80312664 {
    virtual void notify(int, int, f32) = 0;
    virtual int target_mode() = 0;
    virtual int target_uid() = 0;
    virtual int picks_target() = 0;
};
struct Order_803145bc_fields : CharacterOrder {
    char p14[0x54 - 0x14];
};
struct Order_UseBallista : Order_803145bc_fields, Interface_80312664 {
    char p58[0x68 - 0x58];
    int mode, uid;
    char p70[4];
    int target;
    char p78[0x88 - 0x78];
    f32 weight;
    int time_left;
    virtual void notify(int a, int b, f32 c);    /* 0x80038f14 */
    virtual int target_mode();                        /* 0x8003a35c */
    virtual int target_uid();                        /* 0x8003a354 */
    virtual int picks_target();                        /* 0x8003a34c */
    virtual ~Order_UseBallista();               /* 0x8003a2ac */
    virtual void ResetState();                     /* 0x800371f0 */
    virtual void Think();                    /* 0x80036f3c */
    virtual void OnEnter(EntityInterface *);   /* 0x80037208 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);    /* 0x800372ec */
    virtual CharacterOrder *GetOrderToResume();        /* 0x8003a33c */
    virtual struct Ent_BALLISTA3 *GetBallista();                     /* 0x8003a344 */
};

void Order_UseBallista::notify(int who, int time, f32 w) {
    target = who;
    time_left = time;
    weight = w;
}
int Order_UseBallista::target_mode() { return mode; }
int Order_UseBallista::target_uid() { return uid; }
int Order_UseBallista::picks_target() { return 1; }
