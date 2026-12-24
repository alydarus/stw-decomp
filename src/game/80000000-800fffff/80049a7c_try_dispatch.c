/* try_dispatch @ 80049a7c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80330f20 (Ladder, 801d5bac) dispatches +0x12c to 801d6240. Via 801d62c8, 801d6424 stores the ladder at Character+0x564 and sets bit 0x20 at +0x56c. */
#include "match/ctx.h"

typedef struct Ladder Ladder;
typedef struct {
    char p0[0x564];
    Ladder *ladder;
    char p568[4];
    u8 : 2, b20 : 1, : 5;
} Character;

extern u8 Ent_LADDER_dismount(Ladder *, Character *);

int fn_80049a7c(Character *c) {
    if (c->b20 && c->ladder) {
        Ent_LADDER_dismount(c->ladder, c);
        return 1;
    }
    return 0;
}
