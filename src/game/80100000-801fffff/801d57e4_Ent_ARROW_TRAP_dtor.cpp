/* __dt__14Ent_ARROW_TRAPFv @ 801d57e4  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 127 to 8026e47c, which builds this class (vtable 80330a50);
   the Xbox build names type 127 ET_ARROW_TRAP.
   Destructor: slot +0x7c of that vtable. */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_ARROW_TRAP : UpdateListEntity { virtual void Trigger(EntityInterface *who); /* 0x801d50dc */ virtual void OnMasterEnable(); /* 0x801d5530 */ virtual void OnMasterDisable(); /* 0x801d5580 */ virtual void OnEnable(int); /* 0x801d55d0 */ virtual void OnDisable(int); /* 0x801d5620 */ virtual ~Ent_ARROW_TRAP(); };
Ent_ARROW_TRAP::~Ent_ARROW_TRAP() {}
