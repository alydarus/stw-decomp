/* Ent_FLIPBOOK_dtor @ 8022d384  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033b400. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_FLIPBOOK : EntityInterface {
    virtual ~Ent_FLIPBOOK();
    virtual void Start();                       /* +10 8022d438 */
    virtual void Trigger(EntityInterface *);    /* +18 8022d45c */
    virtual void reset(int);                    /* +30 8022d480 */
};
Ent_FLIPBOOK::~Ent_FLIPBOOK() {}
