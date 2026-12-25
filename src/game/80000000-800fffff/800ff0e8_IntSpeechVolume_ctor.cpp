/* IntSpeechVolume_ctor @ 800ff0e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* FakeInt constructor 800f45c8 sets the base vtable at +0xc. Table 80322ebc overrides Set with 800f37b8. */
#include "match/ctx.h"

struct FakeInt {
    char x0[0xc];
    FakeInt();
    virtual void d0();
};
struct IntSpeechVolume : FakeInt {    /* table 80322ebc */
    IntSpeechVolume();
    virtual void d0();
};
IntSpeechVolume::IntSpeechVolume() {}
