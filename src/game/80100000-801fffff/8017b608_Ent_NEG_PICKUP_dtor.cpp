/* 8017b608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Ent_NEG_PICKUPFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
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
struct Shot {    /* 0x4c bytes; moved by 0x8017ba2c */
    Vec4 pos;
    f32 speed[3];
    char p1c[8];
    struct Character *target;
    f32 age, x2c;
    u8 ready : 1, flying : 1, x30c : 1, x30d : 1, x30e : 4;
    int x34;
    int effect;    /* number of its effect, or -1 */
    char p3c[0x10];
};
struct Ent_NEG_PICKUP : UpdateListEntity {    /* vtable 0x8032DCE4 */
    Shot shot[6];
    virtual ~Ent_NEG_PICKUP();
    virtual void f10(); /* 0x8017b684 */ virtual void Trigger(EntityInterface *who); /* 0x8017b6bc */
    virtual void f1C(); /* 0x8017b750 */ virtual void f20(); /* 0x8017b78c */
    virtual void OnEnable(); /* 0x8017b840 */ virtual void OnDisable(); /* 0x8017b87c */
};
extern Ent_NEG_PICKUP *sda13_m6b50;    /* the only one there is */
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
Ent_NEG_PICKUP::~Ent_NEG_PICKUP() {
    sda13_m6b50 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
