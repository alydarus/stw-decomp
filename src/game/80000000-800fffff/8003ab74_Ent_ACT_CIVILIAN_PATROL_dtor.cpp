/* Ent_ACT_CIVILIAN_PATROL_dtor @ 8003ab74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class table 80313b5c: the class declares its destructor first, so the compiler writes the table with this source. */
/* Class: the loader switch of 80067ad0 sends entity type 164 to 8026fea0, which builds this class (vtable
   80313b5c); the Xbox build names type 164 ET_ACT_CIVILIAN_PATROL; its think tests the kind (+0x18) of its
   neighbours for the panic activity, 0x1e. dtor: slot +0x7c. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
/* vtable 80313ca8 */
struct Ent_ACT_PATROL : CharacterOrder {    /* vtable 0x80313ca8 */
    virtual ~Ent_ACT_PATROL() {}
    virtual void ResetState();                        /* +94 8002fe14 */
    virtual void Think();                             /* +120 8002ff3c */
    virtual void OnEnter(EntityInterface *);          /* +124 8002fe84 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80030390 */
    virtual void OnReplaced();                        /* +12c 8002fe44 */
};
/* vtable 80313b5c */
struct Ent_ACT_CIVILIAN_PATROL : Ent_ACT_PATROL {
    virtual ~Ent_ACT_CIVILIAN_PATROL();
    virtual void ResetState();                        /* +94 8003057c */
    virtual void Think();                             /* +120 800306d4 */
    virtual void OnEnter(EntityInterface *);          /* +124 800305ac */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80030698 */
};
Ent_ACT_CIVILIAN_PATROL::~Ent_ACT_CIVILIAN_PATROL() {}
