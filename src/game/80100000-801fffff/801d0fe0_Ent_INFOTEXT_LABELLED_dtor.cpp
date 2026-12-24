/* __dt__21Ent_INFOTEXT_LABELLEDFv @ 801d0fe0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_80330924Fv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 132 to 8026e854, which builds this class (vtable 80330924);
   the Xbox build names type 132 ET_INFOTEXT_LABELLED.
   Destructor: slot +0x7c of that vtable. */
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
struct Ent_INFOTEXT_LABELLED : UpdateListEntity {    /* vtable 0x80330924 */
    char p20[0x10];
    Object *x30;
    virtual void f10();    /* 0x801d1168 */
    virtual void Trigger(EntityInterface *who);    /* 0x801d1188 */
    virtual void f1C();    /* 0x801d128c */
    virtual void f20();    /* 0x801d12ac */
    virtual void OnEnable();    /* 0x801d12cc */
    virtual void OnDisable();    /* 0x801d12ec */
    virtual ~Ent_INFOTEXT_LABELLED();
};
Ent_INFOTEXT_LABELLED::~Ent_INFOTEXT_LABELLED() {
    if (x30) {
        delete x30;
        x30 = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, flags12, Shared_Entity, ent_flags));
