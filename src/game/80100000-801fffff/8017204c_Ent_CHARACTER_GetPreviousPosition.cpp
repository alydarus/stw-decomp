/* Ent_CHARACTER_GetPreviousPosition @ 8017204c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x8032C0F4. Constructor 0x80171d28 clears actor at +0x84,
 * 0x80172440 removes it and 0x80172008 delegates GetPosition to it. */
/* Xbox 0x119720 forwards the virtual result by a tail jump. GC 80172054 reads the member
 * at +0x84 from the const outer object before saving LR at 80172058. The shared slot s37
 * is +0x9c. The Character entry at 80316578 returns this+0x58 (80049d30), and the caller
 * at 8002940c saves the result and reads it at 8002942c/34. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

#include "match/N1/vt.h"

struct Ent_CHARACTER {
    char pad0[0x84];
    VO *actor;
};

extern "C" char *GetPreviousPosition__13Ent_CHARACTERFv(const Ent_CHARACTER *o) {
    return o->actor->s37();
}
