/* Order_UseBallista_dtor @ 8003a2ac  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct CharacterOrder;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() { x8 = 0; xc = 0; }
#include "include/shared/entity_interface_slots.h"
    int x4, x8, xc;
};
struct Order : EntityInterface {    /* vtable 0x80311D24 */
    virtual ~Order() {}
    virtual void ResetState();     /* 0x8002e3dc */
    virtual u8 IsLastingAct();     /* 0x8002e3e0 */
};
struct CharacterOrder : Order {    /* vtable 0x803145BC */
    char pad[0x44];
    virtual void Trigger(EntityInterface *);    /* 0x8002eb34 */
    virtual ~CharacterOrder() {}
#include "include/shared/character_order_slots.h"
};
/* the interface at +0x54 (80312664), as in 80038f14 */
struct Interface_80312664 {
    virtual void notify(int, int, f32) = 0;
    virtual int target_mode() = 0;
    virtual int target_uid() = 0;
    virtual int picks_target() = 0;
};
struct Order_UseBallista : CharacterOrder, Interface_80312664 {
    virtual void notify(int, int, f32);        /* 0x80038f14, stub 0x8003b29c; writes the class table */
    virtual ~Order_UseBallista();
    virtual int target_mode();                 /* 0x8003a35c, stub 0x8003b294 */
    virtual int target_uid();                  /* 0x8003a354, stub 0x8003b28c */
    virtual int picks_target();                /* 0x8003a34c, stub 0x8003b284 */
    virtual void ResetState();                 /* 0x800371f0 */
    virtual void Think();                      /* 0x80036f3c */
    virtual void OnEnter(EntityInterface *);   /* 0x80037208 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);    /* 0x800372ec */
    virtual CharacterOrder *GetOrderToResume();                   /* 0x8003a33c */
    virtual struct Ent_BALLISTA3 *GetBallista();                 /* 0x8003a344 */
};
Order_UseBallista::~Order_UseBallista() {}
