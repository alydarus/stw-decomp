/* 80174ea0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__9Ent_RELAYFP6Entity */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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
    EntityInterface *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity();    /* 0x8009a544 */
    virtual void Activated() = 0;    /* table offset 0x120 */
};
extern "C" {
void Clear__9ByteArrayFv(struct ByteArray *);
void Free__10IndexArrayFv(struct IntArray *);
void EntityIdSpan_Clear(struct IdArray *);
}
/* arrays of this class; each is emptied by a function of its own */
struct IdArray { int *item; u32 count; ~IdArray() { EntityIdSpan_Clear(this); } };
struct ByteArray { u8 *item; u32 count; ~ByteArray() { Clear__9ByteArrayFv(this); } };
struct IntArray { int *item; u32 count; ~IntArray() { Free__10IndexArrayFv(this); } };
struct Ent_RELAY : UpdateListEntity {    /* vtable 0x8032D3A8 */
    IdArray target;
    ByteArray x28;
    IntArray x30;
    ByteArray x38;
    char p40[8];
    EntityInterface *who;
    virtual ~Ent_RELAY();
    virtual void Trigger(EntityInterface *by);
};
extern "C" {
void Entity_add_to_update_list(EntityInterface *);    /* switches an entity on */
void Entity_remove_from_update_list(EntityInterface *);    /* switches it off */
u8 Entity_is_enabled(EntityInterface *);      /* enabled, with its parents */
void Ent_RELAY_roll_delays(Ent_RELAY *);
void Ent_RELAY_flush_pending(Ent_RELAY *);
}
void Ent_RELAY::Trigger(EntityInterface *by) {
    if (Entity_is_enabled(this)) {
        if (active) Ent_RELAY_flush_pending(this);
        Entity_remove_from_update_list(this);
        Ent_RELAY_roll_delays(this);
        who = by;
        Entity_add_to_update_list(this);
        Activated();
    }
}
