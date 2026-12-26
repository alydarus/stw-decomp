/* Ent_CAMERA_MARKER_dtor @ 80148298  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032b650: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_CAMERA_MARKER : EntityInterface {
    virtual ~Ent_CAMERA_MARKER();
    virtual void vm34();                              /* +88 801711a8 */
    virtual V *GetPosition();                         /* +98 80171618 */
};
Ent_CAMERA_MARKER::~Ent_CAMERA_MARKER() {}
