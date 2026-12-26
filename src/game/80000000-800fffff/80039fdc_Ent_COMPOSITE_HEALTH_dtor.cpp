/* Ent_COMPOSITE_HEALTH_dtor @ 80039fdc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class table 80311e94: the class declares its destructor first, so the compiler writes the table with this source. */
/* Class: the loader switch of 80067ad0 sends entity type 217 to 80271ec0, which builds this class (vtable
   80311e94); the Xbox build names type 217 ET_COMPOSITE_HEALTH; 80039c74 adds up the maximum health of its five
   targets. dtor: slot +0x7c. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
/* destructor 80014400 */
struct CharacterRef {
    int x0, x4;
    ~CharacterRef();
};
/* vtable 80311e94 */
struct Ent_COMPOSITE_HEALTH : CharacterOrder {
    virtual ~Ent_COMPOSITE_HEALTH();
    char p10[0x68 - 0x14];
    CharacterRef items[5];
    virtual void ResetState();                        /* +94 80039c70 */
    virtual void Think();                             /* +120 80039dc4 */
    virtual void OnEnter(EntityInterface *);          /* +124 80039c74 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80039dc0 */
};
Ent_COMPOSITE_HEALTH::~Ent_COMPOSITE_HEALTH() {}
