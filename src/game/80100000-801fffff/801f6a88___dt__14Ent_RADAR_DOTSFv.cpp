/* 801f6a88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Ent_RADAR_DOTSFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80067ad0 case 125 -> 8026e3f4 -> 801f5d7c installs 80331f98 (destructor 801f6a88).
   Xbox 0x138791[125] -> 0x1372f4, ET_RADAR_DOTS at 0x2a5708, agrees with the GC labels at 8030366c/7e/94 for targets, HP counters and pulse timers. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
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
struct FloatArray {
    f32 *data;
    int size;
    void Free();    /* 0x80049bd8 */
    ~FloatArray() { Free(); }
};
struct IndexArray {
    EntityInterface **data;
    int size;
    void Free();    /* 0x8006b834 */
    ~IndexArray() { Free(); }
};
struct Ent_RADAR_DOTS : UpdateListEntity {    /* vtable 0x80331F98 */
    int x20, x24;
    IndexArray targets;
    IndexArray hpCounters;
    FloatArray pulseTimers;
    virtual void Start();    /* 0x801f62bc */
    virtual void Stop();    /* 0x801f62c8 */
    virtual void Trigger(EntityInterface *who);    /* 0x801f5f28 */
    virtual void OnMasterEnable();    /* 0x801f6308 */
    virtual void OnMasterDisable();    /* 0x801f6334 */
    virtual void OnEnable(int);    /* 0x801f6360 */
    virtual void OnDisable(int);    /* 0x801f638c */
    virtual void minus(int);    /* 0x801f5f68 */
    virtual ~Ent_RADAR_DOTS();
};
Ent_RADAR_DOTS::~Ent_RADAR_DOTS() {
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, flags12, Shared_Entity, ent_flags));
