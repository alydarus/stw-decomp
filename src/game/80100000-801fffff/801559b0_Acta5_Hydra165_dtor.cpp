/* Acta5_Hydra165_dtor @ 801559b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323984. The constructor 0x80155774 installs that vtable and stores the activity id 0xa5 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
/* Class table 80323984: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Acta5_Hydra165 : Activity {
    virtual ~Acta5_Hydra165();
    virtual void Update();       /* 8015591c */
    virtual void AnimEnded();    /* 80155974 */
};
Acta5_Hydra165::~Acta5_Hydra165() {
    owner->flags236.b2 = 1;
}
