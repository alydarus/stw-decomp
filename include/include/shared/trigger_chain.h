/* trigger_chain.h - TriggerArea, the base of the areas that tell who goes in and out, with its class table. Like entity_chain.h: a class has to
 * declare every function it replaces. For sources that hold a destructor (ENTITY_DTOR_IN_PLACE is set here). */
#ifndef SHARED_TRIGGER_CHAIN_H
#define SHARED_TRIGGER_CHAIN_H
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"

struct Character;
struct TriggerArea : UpdateListEntity {    /* vtable 0x803301E8 */
#ifdef TRIGGER_AREA_OWN_DTOR
    virtual ~TriggerArea();
#else
    virtual ~TriggerArea() {}
#endif
    virtual void OnMasterEnable();              /* +1c 801cfbc4 */
    virtual void OnEnable(int);                 /* +24 801cfc08 */
    virtual void reset(int);                    /* +30 801cfc4c */
    virtual void vm34();                        /* +88 801cfc64 */
    virtual void ResetState();                  /* +94 801cf754 */
    virtual void Think();                       /* +120 80156360 */
    virtual void OnCharacterCross(Character *, u8);    /* +12c 801d01a4 */
    virtual void OnProjectile();                /* +130 80156358, empty: what it is given is not known */
    virtual void OnExplosion();                 /* +134 8015635c, empty */
};

#endif
