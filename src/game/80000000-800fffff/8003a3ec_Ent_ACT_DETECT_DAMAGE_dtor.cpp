/* Ent_ACT_DETECT_DAMAGE_dtor @ 8003a3ec  EXACT GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 95 to 8026d174, which builds this class (vtable
   803127e8); the Xbox build names type 95 ET_ACT_DETECT_DAMAGE; its think refills the health and reads the last
   hitter. dtor: slot +0x7c. */
/* Class table 803127e8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_DETECT_DAMAGE : CharacterOrder {
    virtual ~Ent_ACT_DETECT_DAMAGE();
    virtual void ResetState();                        /* +94 80035cec */
    virtual void Think();                             /* +120 80035d04 */
    virtual void OnEnter(EntityInterface *);          /* +124 8003a474 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 8003a478 */
    virtual void OnDamage(EntityInterface *, int, int, EntityInterface *);/* +138 800360fc */
};
Ent_ACT_DETECT_DAMAGE::~Ent_ACT_DETECT_DAMAGE() {}
