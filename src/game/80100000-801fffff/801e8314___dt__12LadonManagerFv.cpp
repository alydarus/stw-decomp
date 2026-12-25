/* 801e8314 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12LadonManagerFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_LADON_MANAGER (183). GC 80067ad0 case 183 -> 80270a80 constructs the 0xbac-byte
   singleton at r13-0x6800. Case 176 (ET_LADON_MARKER) adds records via 8027059c -> 801e9290.
   801e81f4 installs 80331c60, with 801e8314 at +0x7c. */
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
struct LadonManager : UpdateListEntity {    /* vtable 0x80331C60, constructor 0x801e81f4 */
    virtual void Start();    /* 0x801ed70c */
    virtual void Stop();    /* 0x801ed710 */
    virtual void Trigger(EntityInterface *who);    /* 0x801ed714 */
    virtual void OnMasterEnable();    /* 0x801ed718 */
    virtual void OnMasterDisable();    /* 0x801ed71c */
    virtual ~LadonManager();
};
extern LadonManager *sda_m6800;    /* set by the constructor */
LadonManager::~LadonManager() {
    sda_m6800 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, flags12, Shared_Entity, ent_flags));
