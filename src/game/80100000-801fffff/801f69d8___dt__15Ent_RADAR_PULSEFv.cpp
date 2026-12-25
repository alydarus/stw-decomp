/* 801f69d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Ent_RADAR_PULSEFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c names type 119 ET_RADAR_PULSE. Factory 8026e0c0 installs 80331e68 (80331ee4 -> 801f69d8).
   801f63b8 allocates +20/+28/+30 with labels at 803036ab/bd/d0: radar pulse times, timers and targets. */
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
struct Ent_RADAR_PULSE : UpdateListEntity {    /* vtable 0x80331E68 */
    FloatArray times;
    FloatArray timers;
    IndexArray targets;
    virtual void Start();    /* 0x801f67a4 */
    virtual void Stop();    /* 0x801f67b0 */
    virtual void Trigger(EntityInterface *who);    /* 0x801f65d8 */
    virtual void OnMasterEnable();    /* 0x801f67f0 */
    virtual void OnMasterDisable();    /* 0x801f681c */
    virtual void OnEnable(int);    /* 0x801f6848 */
    virtual void OnDisable(int);    /* 0x801f6874 */
    virtual ~Ent_RADAR_PULSE();
};
Ent_RADAR_PULSE::~Ent_RADAR_PULSE() {
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, flags12, Shared_Entity, ent_flags));
