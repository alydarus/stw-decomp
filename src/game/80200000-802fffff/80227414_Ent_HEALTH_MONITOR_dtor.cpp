/* Ent_HEALTH_MONITOR_dtor @ 80227414  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80339f80. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_HEALTH_MONITOR : UpdateListEntity {
    virtual ~Ent_HEALTH_MONITOR();
    virtual void Start();                       /* +10 802274a4 */
    virtual void Think();                       /* +120 802274c4 */
};
Ent_HEALTH_MONITOR::~Ent_HEALTH_MONITOR() {}
