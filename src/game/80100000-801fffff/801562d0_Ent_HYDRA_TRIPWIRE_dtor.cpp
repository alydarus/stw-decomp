/* Ent_HYDRA_TRIPWIRE_dtor @ 801562d0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Both 80156248 and 801562d0 restore parent tables 803301e8 and 8031b858 before 80316cf0.
 * Vtable 0x80323fb8 holds this function at +0x7c (destructor). The table is stored by the constructor 0x8014c1c4, whose only
 * caller 0x8026d724 is case 105 of the entity loader switch at 0x80067ad0 (table 0x80316e24). */
/* Class table 80323fb8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_HYDRA_TRIPWIRE : TriggerArea {
    virtual ~Ent_HYDRA_TRIPWIRE();
    virtual void Start();                             /* +10 8014c2fc */
    virtual void Think();                             /* +120 8014c31c */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 8014c380 */
};
Ent_HYDRA_TRIPWIRE::~Ent_HYDRA_TRIPWIRE() {}
