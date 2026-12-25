/* IntSoundSystem_ctor @ 800fef2c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* FakeInt constructor 800f45c8 sets the base vtable at +0xc. Table 80322e98 overrides Set with 800f38c8. */
#include "match/ctx.h"

struct FakeInt {
    char x0[0xc];
    FakeInt();
    virtual void d0();
};
struct IntSoundSystem : FakeInt {    /* table 80322e98 */
    IntSoundSystem();
    virtual void d0();
};
IntSoundSystem::IntSoundSystem() {}
