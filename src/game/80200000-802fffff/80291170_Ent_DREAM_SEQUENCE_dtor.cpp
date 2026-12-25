/* Ent_DREAM_SEQUENCE_dtor @ 80291170  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80342300. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_DREAM_SEQUENCE : EntityInterface {
    virtual ~Ent_DREAM_SEQUENCE();
    virtual void Start();                       /* +10 802911d8 */
    virtual void Stop();                        /* +14 802911dc */
    virtual void OnEnable(int);                 /* +24 80291200 */
    virtual void OnDisable(int);                /* +28 80291204 */
};
Ent_DREAM_SEQUENCE::~Ent_DREAM_SEQUENCE() {}
