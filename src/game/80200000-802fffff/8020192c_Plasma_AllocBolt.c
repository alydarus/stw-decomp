/* Plasma_AllocBolt @ 8020192c  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ffee8 constructs eight bolts at +0x14. 802034f0 decrements +0x4c per bolt.
   80200268 skips a negative timer or the second flag at +0x50, cleared by 8020352c. */
#include "match/ctx.h"

typedef struct {
    char pad0[0x4c];
    s32 timer;
    u8 b7 : 1;
    u8 hidden : 1;
} Bolt;
typedef struct {
    char pad0[0x14];
    Bolt bolt[8];
} Plasma;

s32 Plasma_AllocBolt(Plasma *p) {
    s32 i;
    for (i = 0; (u8)i < 8; i++) {
        if (p->bolt[(u8)i].timer < 0) {
            p->bolt[(u8)i].timer = 1000000;
            p->bolt[(u8)i].hidden = 1;
            return i;
        }
    }
    return 0;
}
