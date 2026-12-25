/* __dt__21Ent_INFOTEXT_LABELLEDFv @ 801d0fe0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_80330924Fv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 132 to 8026e854, which builds this class (vtable 80330924);
   the Xbox build names type 132 ET_INFOTEXT_LABELLED.
   Destructor: slot +0x7c of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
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
struct Object {
    virtual ~Object();
};
struct Ent_INFOTEXT_LABELLED : UpdateListEntity {    /* vtable 0x80330924 */
    char p20[0x10];
    Object *x30;
    virtual void Start();    /* 0x801d1168 */
    virtual void Trigger(EntityInterface *who);    /* 0x801d1188 */
    virtual void OnMasterEnable();    /* 0x801d128c */
    virtual void OnMasterDisable();    /* 0x801d12ac */
    virtual void OnEnable(int);    /* 0x801d12cc */
    virtual void OnDisable(int);    /* 0x801d12ec */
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
