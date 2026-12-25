/* __dt__22Ent_ACT_FIRE_ONE_ARROWFv @ 801da274  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 128 to 8026e5ac, which builds this class (vtable 80331348);
   8006901c holds "ET_ACT_FIRE_ONE_ARROW" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct Order : EntityInterface { virtual ~Order() {} };    /* vtable 0x80311D24 */
struct CharacterOrder : Order { virtual void Trigger(EntityInterface *who); /* 0x8002eb34 */ virtual ~CharacterOrder() {} };    /* vtable 0x803145BC */
struct Ent_ACT_FIRE_ONE_ARROW : CharacterOrder { virtual ~Ent_ACT_FIRE_ONE_ARROW(); };
Ent_ACT_FIRE_ONE_ARROW::~Ent_ACT_FIRE_ONE_ARROW() {}
