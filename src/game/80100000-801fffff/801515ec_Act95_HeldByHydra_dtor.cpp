/* Act95_HeldByHydra_dtor @ 801515ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323a60. The constructor 0x80151398 installs that vtable and stores the activity id 0x95 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
/* Class table 80323a60: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act95_HeldByHydra : Activity {
    virtual ~Act95_HeldByHydra();
    virtual void Update();       /* 80151644 */
    virtual void AnimEnded();    /* 8015179c */
};
Act95_HeldByHydra::~Act95_HeldByHydra() {
    owner->flags234.b0 = 0;
}
