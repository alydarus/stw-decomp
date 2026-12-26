/* Ent_ACT_TELEPORT_dtor @ 8003a194  EXACT GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 193 to 80270fcc, which builds this class (vtable
   80312278); the Xbox build names type 193 ET_ACT_TELEPORT. dtor: slot +0x7c. */
/* Class table 80312278: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_TELEPORT : CharacterOrder {
    virtual ~Ent_ACT_TELEPORT();
    virtual void ResetState();                        /* +94 8003a21c */
    virtual void Think();                             /* +120 80039480 */
    virtual void OnEnter(EntityInterface *);          /* +124 800393dc */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 8003a220 */
};
Ent_ACT_TELEPORT::~Ent_ACT_TELEPORT() {}
