/* 8017a17c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13PickupManagerFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 target_id, uid;
    int x8;
    EntityInterface *parent;
    u16 set_control_id;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858; can be switched on and off */
    EntityInterface *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
};
struct Pickup;
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
struct QueuedPickup {    /* a pickup that is still to be made, 0x38 bytes (0x8017a888) */
    int type;
    f32 x4[8];
    int x24;
    u8 x28;
    int x2c, x30;
    u8 x34, x35;
};
extern "C" {
void QueuedPickupPtrArray_Free(struct QueuedPickupPtrs *);
void QueuedPickupArray_Free(struct QueuedPickups *);
void DynamicPickupArray_Free(struct Pickups *);
void PlacedPickupArray_Free(struct PickupPtrs *);
}
/* arrays, each freed by a function of its own */
struct PickupPtrs { Pickup **item; u32 count; ~PickupPtrs() { PlacedPickupArray_Free(this); } };
struct Pickups { Pickup *item; u32 count; ~Pickups() { DynamicPickupArray_Free(this); } };
struct QueuedPickups { QueuedPickup *item; u32 count; ~QueuedPickups() { QueuedPickupArray_Free(this); } };
struct QueuedPickupPtrs { QueuedPickup **item; u32 count; ~QueuedPickupPtrs() { QueuedPickupPtrArray_Free(this); } };
struct PickupManager : UpdateListEntity {    /* vtable 0x8032DF30 */
    PickupPtrs placed;
    Pickups dynamic;
    QueuedPickups queued;
    QueuedPickupPtrs queuedPtrs;
    u32 x40, x44, x48;
    virtual ~PickupManager();
    virtual void vm3(); /* 0x8017a32c */ virtual void Start(); /* 0x8017a248 */ virtual void Stop(); /* 0x8017a38c */
    virtual void Trigger(EntityInterface *who); /* 0x8017a404 */
};
PickupManager::~PickupManager() {
    PlacedPickupArray_Free(&placed);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
