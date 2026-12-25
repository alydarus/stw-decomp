/* 801d5bac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_LADDERFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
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
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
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
    virtual void OnMasterEnable();    /* 0x801cfbc4 */
    virtual void OnEnable(int);    /* 0x801cfc08 */
    virtual void reset(int);    /* 0x801cfc4c */
    virtual ~TriggerArea() {}
};
struct Ent_LADDER : TriggerArea {    /* vtable 0x80330F20, constructor 0x801d5a3c */
    char p44[0x60];
    UserList users;
    virtual void Start();    /* 0x801d5e4c */
    virtual void Trigger(EntityInterface *who);    /* 0x801d5ed0 */
    virtual void ladder_on(int);    /* 0x801d7cd0 */
    virtual void ladder_off(int);    /* 0x801d7cf4 */
    virtual void ladder_up(int);    /* 0x801d7d18 */
    virtual void ladder_down(int);    /* 0x801d7d3c */
    virtual ~Ent_LADDER();
};
Ent_LADDER::~Ent_LADDER() {
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, flags12, Shared_Entity, ent_flags));
