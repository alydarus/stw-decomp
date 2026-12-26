/* Ent_ARES_FIREBALL_dtor @ 8025d06c  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x8033DE24: stores its own vtable, runs the
 * inlined base destructors (0x8031b858 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
/* Class table 8033de24: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ARES_FIREBALL : UpdateListEntity {
    virtual ~Ent_ARES_FIREBALL();
    virtual void Trigger(EntityInterface *);          /* +18 8025cd2c */
    virtual void vm34();                              /* +88 8025d068 */
    virtual void ResetState();                        /* +94 8025cd30 */
    virtual void Think();                             /* +120 8025c588 */
    virtual void vm75();                              /* +12c 8025c54c */
};
Ent_ARES_FIREBALL::~Ent_ARES_FIREBALL() {}
