/* TriggerArea_dtor @ 8014c284  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 803301e8. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define TRIGGER_AREA_OWN_DTOR
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

TriggerArea::~TriggerArea() {}
