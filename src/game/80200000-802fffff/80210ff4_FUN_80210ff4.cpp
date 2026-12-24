/* 80210ff4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Effect_802111b0Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtables 0x80316cc4 (base, destructor 0x800641cc) and 0x80316cd0; destructor 0x800640a4 */
struct ModelBase {
    int x0, x4;
    virtual ~ModelBase() {}
};
struct Model : ModelBase {
    int xc[18];
    virtual ~Model() {}
};

/* vtable 0x80316cf0: 29 functions come before the destructor (+7c) */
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
/* vtable 0x80339744 */
struct Entity_80339744 : Entity {
    char p14[0x50 - 0x14];
    virtual ~Entity_80339744() {}
    virtual void f10(); /* 0x80211624 */ virtual void f14(); /* 0x80211628 */
    virtual void Trigger(Entity *who); /* 0x8021162c */ virtual void f1C(); /* 0x80211634 */
    virtual void f20(); /* 0x80211638 */ virtual void OnEnable(); /* 0x8021163c */ virtual void OnDisable(); /* 0x80211640 */
};
/* vtable 0x80339868 */
struct Model_80339868 : Model {
    char p54[0x60 - 0x54];
    virtual ~Model_80339868() {}
};
/* vtable 0x80339738, destructor 0x80211144 */
struct Model_80339738 : Model {
    char p54[0x98 - 0x54];
    virtual ~Model_80339738();
};
struct Models4 { Model_80339738 model[4]; };
struct Models20 { Model_80339738 model[20]; };
/* constructor 0x802111b0 */
struct Effect_802111b0 {
    char p0[0x14];
    Entity_80339744 entity;
    Model_80339868 x64, xc4;
    Models4 x124;
    Models20 x384, xf64;
    ~Effect_802111b0();
};
Effect_802111b0::~Effect_802111b0() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Entity, target_id) && AT(Entity, x6, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, x8) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, x10, Shared_Entity, set_control_id) && AT(Entity, x12, Shared_Entity, ent_flags));
