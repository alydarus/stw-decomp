/* Ent_ARTILLERY_dtor @ 802284a4  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033a428. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ARTILLERY : EntityInterface {
    virtual ~Ent_ARTILLERY();
    virtual void Start();                       /* +10 80228534 */
    virtual void Trigger(EntityInterface *);    /* +18 80228548 */
    virtual V *GetPosition();                   /* +98 8022850c */
    virtual void OnShotLanded(int);             /* +11c 80228620 */
};
Ent_ARTILLERY::~Ent_ARTILLERY() {}
