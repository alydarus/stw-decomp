/* 801d5bac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_LADDERFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct LadderUser { Character *character; int x4; Bits flags; };    /* constructor 0x801d80d4 */
struct UserArray {
    LadderUser *data;
    u32 size;
    void Free();    /* 0x801d8078 */
    ~UserArray() { Free(); }
};
struct UserList : UserArray {
    u32 count;
    ~UserList() {}
};
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~EntityInterface() {
        x8 = 0;
        parent = 0;
    }
    u16 id, uid;
    void *x8;
    EntityInterface *parent;
    u16 set_control_id;
    Bits flags12;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    int x14, x18;
    u8 x1c;
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
};
struct TriggerArea : UpdateListEntity {    /* vtable 0x803301E8 */
    u32 count;
    int x24, x28;
    int once;
    int condition;
    int x34[4];
    virtual void f1C();    /* 0x801cfbc4 */
    virtual void OnEnable();    /* 0x801cfc08 */
    virtual void f30();    /* 0x801cfc4c */
    virtual ~TriggerArea() {}
};
struct Ent_LADDER : TriggerArea {    /* vtable 0x80330F20, constructor 0x801d5a3c */
    char p44[0x60];
    UserList users;
    virtual void f10();    /* 0x801d5e4c */
    virtual void Trigger(EntityInterface *who);    /* 0x801d5ed0 */
    virtual void f48();    /* 0x801d7cd0 */
    virtual void f4C();    /* 0x801d7cf4 */
    virtual void f50();    /* 0x801d7d18 */
    virtual void f54();    /* 0x801d7d3c */
    virtual ~Ent_LADDER();
};
Ent_LADDER::~Ent_LADDER() {
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, flags12, Shared_Entity, ent_flags));
