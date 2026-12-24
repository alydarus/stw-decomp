/* 80177e24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_8032D3A8Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Entity_8031B858 : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~Entity_8031B858() {}    /* 0x8009a544 */
};
extern "C" {
void Clear__9ByteArrayFv(struct ByteArray *);
void Free__10IndexArrayFv(struct IntArray *);
void fn_80177bb8(struct IdArray *);
}
/* arrays of this class; each is emptied by a function of its own */
struct IdArray { int *item; u32 count; ~IdArray() { fn_80177bb8(this); } };
struct ByteArray { u8 *item; u32 count; ~ByteArray() { Clear__9ByteArrayFv(this); } };
struct IntArray { int *item; u32 count; ~IntArray() { Free__10IndexArrayFv(this); } };
extern "C" void fn_80268d78(void *);    /* frees memory */
inline void operator delete(void *p) { fn_80268d78(p); }
struct Entity_8032D3A8 : Entity_8031B858 {    /* vtable 0x8032D3A8 */
    IdArray target;
    ByteArray x28;
    IntArray x30;
    ByteArray x38;
    char p40[8];
    Entity *who;
    virtual ~Entity_8032D3A8();
    virtual void f10(); /* 0x80174e54 */ virtual void f14(); /* 0x80174e80 */
    virtual void Trigger(Entity *who); /* 0x80174ea0 */ virtual void f1C(); /* 0x80174ff4 */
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
Entity_8032D3A8::~Entity_8032D3A8() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Entity, target_id) && AT(Entity, x6, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, x8) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, x10, Shared_Entity, set_control_id) && AFTER(Entity, x10, Shared_Entity, ent_flags));
