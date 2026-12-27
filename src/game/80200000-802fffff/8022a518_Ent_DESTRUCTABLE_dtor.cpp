/* Ent_DESTRUCTABLE_dtor @ 8022a518  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b438 passes +a0 to 80180b20 as the Sound that owns the voice.
   8018109c releases that voice. 8022a518 frees the Sound before calling
   the base destructor 8022a320. */
/* Class table 8033acb8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/ent_destructable_class.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void FxHandle_stop(Sound *);
Ent_DESTRUCTABLE::~Ent_DESTRUCTABLE() {
    if (sound) {
        FxHandle_stop(sound);
        Memory_Free(sound);
        sound = 0;
    }
}
