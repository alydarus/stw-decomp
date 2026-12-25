/* Ent_HYDRA_BATTLEMENT_dtor @ 80156248  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Both 80156248 and 801562d0 restore parent tables 803301e8 and 8031b858 before 80316cf0.
 * Vtable 0x80323e80 holds this function at +0x7c (destructor). The table is stored by the constructor 0x8014c408, whose only
 * caller 0x8026d788 is case 106 of the entity loader switch at 0x80067ad0 (table 0x80316e24). */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct TriggerArea : UpdateListEntity { virtual void OnMasterEnable(); /* 0x801cfbc4 */ virtual void OnEnable(int); /* 0x801cfc08 */ virtual void reset(int); /* 0x801cfc4c */ virtual ~TriggerArea() {} };    /* vtable 0x803301E8 */
struct Ent_HYDRA_BATTLEMENT : TriggerArea { virtual void vm3(); /* 0x8014c508 */ virtual void Start(); /* 0x8014c4fc */ virtual ~Ent_HYDRA_BATTLEMENT(); };
Ent_HYDRA_BATTLEMENT::~Ent_HYDRA_BATTLEMENT() {}
