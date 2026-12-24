/* Entity_is_enabled @ 800669d8  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 800669a4 reads receiver+0xc and 800669bc/c4 return 0/1. All 24 direct callers of Entity_parent_allows and all 49 of Entity_is_enabled consume the low byte.
 * GC 80066a00..10 normalises the high bit of +0x12 to bool. Xbox 0x1159c2/cb tests the dependent object and then the flag byte in the same receiver.
 */
#include "match/ctx.h"

struct Flags8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O { char p0[0x12]; Flags8 f12; };

extern "C" u8 Entity_parent_allows(O *o);

extern "C" bool Entity_is_enabled(O *o)
{
    if (Entity_parent_allows(o) == 0) {
        return false;
    } else {
        return o->f12.b0;
    }
}
