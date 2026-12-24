/* 80233d54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12SquadManagerFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtable 0x80316cf0; unnamed virtual functions are called by their table offset */
struct Entity {
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() {
        x8 = 0;
        parent = 0;
    }
    u16 x4, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    u8 x12;
};
/* vtable 0x8031b858, destructor 0x8009a544 */
struct Entity_8031B858 : Entity {
    virtual ~Entity_8031B858() {}
    Entity_8031B858 *prev, *next;
    u8 active;
};
struct ActivityArray {
    void **activity;
    int count;
    ~ActivityArray() { Free(); }
    void Free();        /* 0x80234244 */
};
/* vtable 0x8033c7c4 */
struct SquadManager : Entity_8031B858 {
    char p20[0x34 - 0x20];
    ActivityArray activities;
    virtual void f10();    /* 0x80233e9c */
    virtual void Trigger(Entity *who);    /* 0x80233ea8 */
    virtual ~SquadManager();
};
SquadManager::~SquadManager() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Entity, target_id) && AT(Entity, x6, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, x8) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, x10, Shared_Entity, set_control_id) && AT(Entity, x12, Shared_Entity, ent_flags));
