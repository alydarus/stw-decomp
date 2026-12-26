/* Ent_CAMERA_SHAKE_dtor @ 801715b0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032b530: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_CAMERA_SHAKE : EntityInterface {
    virtual ~Ent_CAMERA_SHAKE();
    virtual void Trigger(EntityInterface *);          /* +18 801711b8 */
};
Ent_CAMERA_SHAKE::~Ent_CAMERA_SHAKE() {}
