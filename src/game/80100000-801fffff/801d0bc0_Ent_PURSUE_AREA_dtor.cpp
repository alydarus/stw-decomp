/* __dt__15Ent_PURSUE_AREAFv @ 801d0bc0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 167 to 8027007c, which builds this class (vtable 80330320);
   8006901c holds "ET_PURSUE_AREA" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct TriggerArea : UpdateListEntity { virtual void OnMasterEnable(); /* 0x801cfbc4 */ virtual void OnEnable(int); /* 0x801cfc08 */ virtual void reset(int); /* 0x801cfc4c */ virtual ~TriggerArea() {} };    /* vtable 0x803301E8 */
struct Ent_PURSUE_AREA : TriggerArea { virtual void OnMasterEnable(); /* 0x801d0984 */ virtual void OnMasterDisable(); /* 0x801d09a4 */ virtual void OnEnable(int); /* 0x801d09a8 */ virtual void OnDisable(int); /* 0x801d09c8 */ virtual ~Ent_PURSUE_AREA(); };
Ent_PURSUE_AREA::~Ent_PURSUE_AREA() {}
