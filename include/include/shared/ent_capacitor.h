/* ent_capacitor.h - Ent_CAPACITOR (class table 0x8032D288): waits until enough others have triggered it. All functions of the class are declared,
 * in the order of the table: a source that declares only some of them makes the compiler write a table with the base functions in the other slots.
 * The table comes out in the source that defines the first one, Start (80175d0c). */
#ifndef SHARED_ENT_CAPACITOR_H
#define SHARED_ENT_CAPACITOR_H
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
struct Ent_CAPACITOR : EntityInterface {
    int start_limit;
    int limit, count;
    int mode;
    u32 limit_entity;    /* number of an entity that knows how many are wanted, or 0 */
    virtual void Start();                       /* +10 80175d0c */
    virtual void Stop();                        /* +14 80175d20 */
    virtual void Trigger(EntityInterface *);    /* +18 80175d24 */
    virtual void reset(int);                    /* +30 80175e34 */
    virtual void minus(int);                    /* +34 80175dec */
    virtual void limit_up(int);                 /* +58 80175e80 */
    virtual void limit_down(int);               /* +5c 80175e90 */
    virtual ~Ent_CAPACITOR();                   /* +7c 80177db4 */
    virtual int GetCounterValue();              /* +f0 80177e1c */
    virtual int GetMaxHealth();                 /* +f8 80175f18 */
    virtual int GetHealth();                    /* +fc 80175ed8 */
};

#endif
