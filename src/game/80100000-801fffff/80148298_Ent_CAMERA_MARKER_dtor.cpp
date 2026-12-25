/* Ent_CAMERA_MARKER_dtor @ 80148298  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct Ent_CAMERA_MARKER : EntityInterface { virtual ~Ent_CAMERA_MARKER(); };
Ent_CAMERA_MARKER::~Ent_CAMERA_MARKER() {}
