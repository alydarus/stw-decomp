/* __dt__26Ent_LADDER_POSITION_MARKERFv @ 801d7f8c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 78 to 8026c6d0, which builds this class (vtable 80330dfc);
   8006901c holds "ET_LADDER_POSITION_MARKER" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct Ent_POSITION_MARKER : EntityInterface { virtual void Start(); /* 0x801d80f4 */ virtual void Stop(); /* 0x801d80f8 */ virtual void Trigger(EntityInterface *who); /* 0x801d80fc */ virtual void OnMasterEnable(); /* 0x801d8104 */ virtual void OnMasterDisable(); /* 0x801d8108 */ virtual ~Ent_POSITION_MARKER() {} };
struct Ent_LADDER_POSITION_MARKER : Ent_POSITION_MARKER { virtual ~Ent_LADDER_POSITION_MARKER(); };
Ent_LADDER_POSITION_MARKER::~Ent_LADDER_POSITION_MARKER() {}
