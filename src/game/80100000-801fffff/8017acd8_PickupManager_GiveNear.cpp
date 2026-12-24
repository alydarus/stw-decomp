/* 8017acd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_GiveNear */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity();    /* 0x8003ae8c */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity();    /* 0x8009a544 */
};
struct Pickup : Entity {    /* vtable 0x8032E05C, 0x13c bytes, constructor 0x80177efc */
    u8 parts;    /* one bit for each of the three parts */
    char p15[3];
    int value;
    Vec4 pos;
    char p2c[0x28];
    int x54;
    char p58[0x5c];
    Vec4 partPos[3];
    char pe4[0x58];
    virtual ~Pickup();
};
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
};
extern "C" {
u8 PickupManager_IsSlotFree(PickupManager *, int i);    /* pickup i is not in use */
void Pickup_attract_if_near(Pickup *, void *, const Vec4 *, int lowest, int highest, f32 reach);
}
extern "C" void PickupManager_GiveNear(PickupManager *m, void *a, const Vec4 *at, int lowest, int highest, f32 reach) {
    for (u32 i = 0; i < m->dynamic.count; i++) {
        if (!PickupManager_IsSlotFree(m, i)) Pickup_attract_if_near(&m->dynamic.item[i], a, at, lowest, highest, reach);
    }
}
