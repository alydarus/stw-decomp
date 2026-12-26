/* Order_Default_dtor @ 8003ae34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803144ec. Set by 8002ed34. */
#include "match/ctx.h"
#include "include/shared/entity_base.h"

struct CharacterOrder;
/* class table 0x80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();             /* 0x800666a4 */
    virtual ~EntityInterface() { x8 = 0; xc = 0; }
#include "include/shared/entity_interface_slots.h"
    int x4, x8, xc;
    void operator delete(void *) {}    /* the DOL has no delete test */
};
/* class table 0x80311d24 */
struct Order : EntityInterface {
    virtual ~Order() {}
    virtual void ResetState();     /* 0x8002e3dc */
    virtual u8 IsLastingAct();     /* 0x8002e3e0 */
};
/* class table 0x803145bc */
struct CharacterOrder : Order {
    virtual void Trigger(EntityInterface *);    /* 0x8002eb34 */
    virtual ~CharacterOrder() {}
#include "include/shared/character_order_slots.h"
};
struct Order_Default : CharacterOrder {
    virtual ~Order_Default();
    virtual void ResetState();     /* 0x8003ae88 */
    virtual void Think();          /* 0x8002ee10 */
};
Order_Default::~Order_Default() {}
