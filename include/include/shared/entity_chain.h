/* entity_chain.h - EntityInterface and UpdateListEntity with their class tables and members, for sources that define functions of an entity class and
 * expand neither constructor nor destructor. The class itself has to declare EVERY function it replaces: the compiler writes the whole class
 * table with the source that defines the first declared function, and puts the base function into each slot it was not told about.
 * Slot names: include/include/entity_iface_803145bc.h. */
#ifndef SHARED_ENTITY_CHAIN_H
#define SHARED_ENTITY_CHAIN_H
#include "include/shared/entity_base.h"

struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();    /* 0x8003ae8c */
#include "include/shared/entity_interface_slots.h"
    u16 x4, x6;
    int x8;
    EntityInterface *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858; can be switched on and off */
    virtual ~UpdateListEntity();                /* 0x8009a544 */
    virtual void Think();                       /* +120 */
    virtual void OnAdded();                     /* +124 80066a40 */
    virtual void OnRemoved();                   /* +128 80066a44 */
    EntityInterface *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
};

#endif
