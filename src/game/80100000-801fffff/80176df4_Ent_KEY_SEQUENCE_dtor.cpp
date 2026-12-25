/* Ent_KEY_SEQUENCE_dtor @ 80176df4  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8032ca90. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct PointerArray { void * *data; int count; void Clear(); ~PointerArray() { Clear(); } };    /* 8009f014 */
struct Ent_KEY_SEQUENCE : EntityInterface {
    PointerArray keys;                          /* 0x14 */
    virtual ~Ent_KEY_SEQUENCE();
    virtual void Start();                       /* +10 80176ed0 */
    virtual void Trigger(EntityInterface *);    /* +18 80176ee4 */
    virtual void reset(int);                    /* +30 80176fdc */
};
Ent_KEY_SEQUENCE::~Ent_KEY_SEQUENCE() {}
