/* __dt__19Ent_SPATIAL_TRIGGERFv @ 801d011c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 59 to 8026bcc8, which builds this class (vtable 803300b0);
   the Xbox build names type 59 ET_SPATIAL_TRIGGER.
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
struct Ent_SPATIAL_TRIGGER : TriggerArea { virtual void Start(); /* 0x801cfcd4 */ virtual void Trigger(EntityInterface *who); /* 0x801cfd40 */ virtual void OnMasterEnable(); /* 0x801cfe68 */ virtual void OnMasterDisable(); /* 0x801cfeac */ virtual void OnEnable(int); /* 0x801cfecc */ virtual void OnDisable(int); /* 0x801cff10 */ virtual ~Ent_SPATIAL_TRIGGER(); };
Ent_SPATIAL_TRIGGER::~Ent_SPATIAL_TRIGGER() {}
