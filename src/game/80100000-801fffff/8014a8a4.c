/* 8014a8a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a8a4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80155e18 builds HydraHeads (HHM strings at 802fbe0a). 8014aa84 raises the count
   at +0x20e to seven and passes entries at +0x30c to 8014e3a0. 8014cdb8 reads
   reached at +0x2dc and switches on Guide.state (+0x58).
   8014a258 indexes part at +0x2ec. character_generated.h gives char_type at +0xc4. */
#include "match/ctx.h"

typedef struct Guide {
    char p0[0x58];
    int state;
} Guide;

typedef struct Character {
    char p0[0xc4];
    int char_type;
} Character;

typedef struct HydraHeads {
    char p0[0x20e];
    u8 childCount;
    char p20f[0x2dc - 0x20f];
    u8 reached[8];
    char p2e4[8];
    Character *part[8];
    Guide *children[8];
} HydraHeads;

static inline u8 isA(Character *part)
{
    u8 result = 0;
    if (part->char_type == 0x44 || part->char_type == 0x27)
        result = 1;
    return result;
}

static inline u8 isB(Guide *child)
{
    u8 result = 0;
    if (child->state == 7 || child->state == 8 || child->state == 9)
        result = 1;
    return result;
}

int fn_8014a8a4(HydraHeads *heads)
{
    unsigned i;
    for (i = 0; i < heads->childCount; i++) {
        if (heads->reached[i]) {
            if (isA(heads->part[i]))
                continue;
            if (isB(heads->children[i]))
                continue;
            return 0;
        }
    }
    return 1;
}
