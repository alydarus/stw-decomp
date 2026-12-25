/* __dt__11Ent_SHOOTERFv @ 801d589c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 118 to 8026df6c, which builds this class (vtable 80330b7c);
   the Xbox build names type 118 ET_SHOOTER.
   Destructor: slot +0x7c of that vtable. */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_SHOOTER : UpdateListEntity { virtual void Start(); /* 0x801d5954 */ virtual void Stop(); /* 0x801d5958 */ virtual void Trigger(EntityInterface *who); /* 0x801d49b0 */ virtual void OnMasterEnable(); /* 0x801d4a00 */ virtual void OnMasterDisable(); /* 0x801d4a20 */ virtual void OnEnable(int); /* 0x801d4a40 */ virtual void OnDisable(int); /* 0x801d4a60 */ virtual ~Ent_SHOOTER(); };
Ent_SHOOTER::~Ent_SHOOTER() {}
