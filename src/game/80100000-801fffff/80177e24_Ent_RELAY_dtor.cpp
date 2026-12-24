/* 80177e24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9Ent_RELAYFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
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
extern "C" {
void Clear__9ByteArrayFv(struct ByteArray *);
void Free__10IndexArrayFv(struct IntArray *);
void EntityIdSpan_Clear(struct IdArray *);
}
/* arrays of this class; each is emptied by a function of its own */
struct IdArray { int *item; u32 count; ~IdArray() { EntityIdSpan_Clear(this); } };
struct ByteArray { u8 *item; u32 count; ~ByteArray() { Clear__9ByteArrayFv(this); } };
struct IntArray { int *item; u32 count; ~IntArray() { Free__10IndexArrayFv(this); } };
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_RELAY : UpdateListEntity {    /* vtable 0x8032D3A8 */
    IdArray target;
    ByteArray x28;
    IntArray x30;
    ByteArray x38;
    char p40[8];
    EntityInterface *who;
    virtual ~Ent_RELAY();
    virtual void f10(); /* 0x80174e54 */ virtual void f14(); /* 0x80174e80 */
    virtual void Trigger(EntityInterface *who); /* 0x80174ea0 */ virtual void f1C(); /* 0x80174ff4 */
    virtual void f20(); /* 0x8017506c */ virtual void OnEnable(); /* 0x801750e4 */
    virtual void OnDisable(); /* 0x80175164 */ virtual void f2C(); /* 0x801751e4 */
    virtual void f30(); /* 0x80175264 */ virtual void f34(); /* 0x801752e4 */ virtual void f38(); /* 0x80175364 */
    virtual void f3C(); /* 0x801753e4 */ virtual void f40(); /* 0x80175464 */ virtual void f44(); /* 0x801754e4 */
    virtual void f48(); /* 0x80175564 */ virtual void f4C(); /* 0x801755e4 */ virtual void f50(); /* 0x80175664 */
    virtual void f54(); /* 0x801756e4 */ virtual void f58(); /* 0x80175764 */ virtual void f5C(); /* 0x801757e4 */
    virtual void f60(); /* 0x80175864 */ virtual void f64(); /* 0x801758e4 */ virtual void f68(); /* 0x80175964 */
    virtual void f6C(); /* 0x801759e4 */ virtual void f70(); /* 0x80175a64 */ virtual void f74(); /* 0x80175ae4 */
    virtual void f78(); /* 0x80175b64 */
};
Ent_RELAY::~Ent_RELAY() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
