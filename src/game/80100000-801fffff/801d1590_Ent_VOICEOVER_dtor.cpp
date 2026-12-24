/* 801d1590 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_VOICEOVERFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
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
struct Object {
    virtual ~Object();
};
/* vtable 0x803307F8: a voice-over in the level; names are guesses from use */
struct Ent_VOICEOVER : UpdateListEntity {
    char p20[0x10];
    u8 x30;
    char p31[0x17];
    Object *x48;
    EntityInterface *speaker;
    virtual void f14();    /* 0x801d1744 */
    virtual void Trigger(EntityInterface *who);    /* 0x801d1790 */
    virtual void f1C();    /* 0x801d1af4 */
    virtual void f20();    /* 0x801d1b14 */
    virtual void OnEnable();    /* 0x801d1b34 */
    virtual void OnDisable();    /* 0x801d1b54 */
    virtual ~Ent_VOICEOVER();
};
extern Ent_VOICEOVER *sda_m6888;    /* the one that speaks */
Ent_VOICEOVER::~Ent_VOICEOVER() {
    if (x48) {
        delete x48;
        x48 = 0;
    }
    sda_m6888 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, flags12, Shared_Entity, ent_flags));
