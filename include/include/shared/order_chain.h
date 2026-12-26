/* order_chain.h - the classes between EntityInterface and the orders of characters and squads, with their class tables. Like entity_chain.h: a class has
 * to declare every function it replaces. For sources that hold a destructor (ENTITY_DTOR_IN_PLACE is set here). */
#ifndef SHARED_ORDER_CHAIN_H
#define SHARED_ORDER_CHAIN_H
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"

struct Order : EntityInterface {    /* vtable 0x80311D24 */
#ifdef ORDER_OWN_DTOR
    virtual ~Order();
#else
    virtual ~Order() {}
#endif
    virtual void Think() = 0;                   /* +120 */
    virtual void ResetState();                  /* +94 8002e3dc */
    virtual u8 IsLastingAct();                  /* +cc 8002e3e0 */
};
struct CharacterOrder : Order {     /* vtable 0x803145BC */
#ifdef CHARACTER_ORDER_OWN_DTOR
    virtual ~CharacterOrder();
#else
    virtual ~CharacterOrder() {}
#endif
    virtual void Trigger(EntityInterface *);    /* +18 8002eb34 */
#include "include/shared/character_order_slots.h"
};
struct SquadAct : Order {           /* vtable 0x8032B2B8 */
#ifdef SQUAD_ACT_OWN_DTOR
    virtual ~SquadAct();
#else
    virtual ~SquadAct() {}
#endif
    virtual void Trigger(EntityInterface *);    /* +18 80170514 */
    virtual void Think() = 0;                   /* +120 */
    virtual void OnEnter();                     /* +124 80170868, empty: what it is given is not known */
    virtual void OnLeave();                     /* +128 8017086c, empty */
};

#endif
