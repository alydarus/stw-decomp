/* Ent_TIMER_dtor @ 801764cc  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8032cf1c. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_TIMER : UpdateListEntity {
    virtual ~Ent_TIMER();
    virtual void vm3();                         /* +c 80176690 */
    virtual void Start();                       /* +10 80176560 */
    virtual void Trigger(EntityInterface *);    /* +18 80176594 */
    virtual void reset(int);                    /* +30 8017665c */
    virtual int GetCounterValue();              /* +f0 80177d78 */
    virtual void Think();                       /* +120 801765f0 */
};
Ent_TIMER::~Ent_TIMER() {}
