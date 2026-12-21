/* fn80201988 @ 80201988  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 801ffee8 constructs eight 0x54-byte bolts at +0x14.
   GC 80201748 selects Pattern_338. 8020352c copies both endpoints into the indexed bolt. */
/* GC 801ee68c reserves eight slots with 8020192c. 801ef498 calls 80201988
   to connect adjacent targets. 80201998..802019b4 use the slot without a bounds check. */
#include "match/ctx.h"

typedef struct { char data[0x54]; } Bolt;
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct {
    char pad0[0x14];
    Bolt bolt[8];
    char pad2b4[0x338 - 0x2b4];
    char linkPattern[4];
} Plasma;

void fn_8020352c(void *, const Vec4 *, const Vec4 *, Bolt *);

void fn_80201988(Plasma *p, u8 index, const Vec4 *start, const Vec4 *end) {
    fn_8020352c(p->linkPattern, start, end, &p->bolt[index]);
}
