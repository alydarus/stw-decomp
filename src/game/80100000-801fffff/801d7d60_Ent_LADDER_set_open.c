/* Ent_LADDER_set_open @ 801d7d60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80075dd0 stores the A-to-B and B-to-A links at +0x9c and +0xa0, then copies
 * 801d7df0's open results to the node flags. GC 80075fe4 looks up each 12-byte link
 * by destination at +0. GC 801d7d60 writes the two open bytes at +8. */
#include "match/ctx.h"

typedef struct Link {
    int destination;
    int x4;
    u8 open;
} Link;

typedef struct Ladder {
    char p0[0x9c];
    Link *there;
    Link *back;
} Ladder;

void Ent_LADDER_set_open(Ladder *ladder, int mode)
{
    switch (mode) {
    case 0:
        ladder->there->open = 1;
        ladder->back->open = 1;
        return;
    case 1:
        ladder->there->open = 0;
        ladder->back->open = 0;
        return;
    case 2:
        ladder->there->open = 1;
        ladder->back->open = 0;
        return;
    case 3:
        ladder->there->open = 0;
        ladder->back->open = 1;
        return;
    }
}
