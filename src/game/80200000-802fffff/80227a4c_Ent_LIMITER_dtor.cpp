/* Ent_LIMITER_dtor @ 80227a4c  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033a1d8. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_LIMITER : EntityInterface {
    virtual ~Ent_LIMITER();
    virtual void Start();                       /* +10 80227934 */
    virtual void Trigger(EntityInterface *);    /* +18 80227948 */
    virtual void limiter_limit_up(int);         /* +60 802279b4 */
    virtual void limiter_limit_down(int);       /* +64 80227a00 */
};
Ent_LIMITER::~Ent_LIMITER() {}
