/* Fire_clear_particles @ 801fa6d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a machine-tuned match)
 * Xbox pair 0x3ea70 (fire_effects2.cpp, unrolled there; the Xbox elements are larger): it releases the pool slot held
 * by every element of three 8-element arrays (slot id = -1, the same release as GassedEffect_ReleaseSprites) and clears +0x34..+0x3c.
 * Grey decision: each array is read through a char * view of its base. Evidence: in all three loops the DOL adds the
 * running offset to the object and then loads the array displacement (0x801fa6e4/0x801fa6ec, 0x801fa718/0x801fa720,
 * 0x801fa74c/0x801fa754); plain indexing folds it into addi plus lwzx. */
#include "match/ctx.h"

typedef struct Slot { char p0[0xc]; s32 id; } Slot;
typedef struct Pool { Slot *slots; s16 h4; u16 index; } Pool;
typedef struct Small { Pool *pool; char p4[0x28 - 4]; } Small;
typedef struct Large { Pool *pool; char p4[0x2c - 4]; } Large;
typedef struct Fx {
    char p0[0x34];
    s32 count_b, count_animated, count_a;    /* names as in Fire_update 801fafcc */
    char p40[0x54 - 0x40];
    Small a[8];
    Large b[8];
    Small c[8];
} Fx;

static inline void release(Pool *p) { p->slots[p->index].id = -1; }

extern "C" void Fire_clear_particles(Fx *fx)
{
    for (int i = 0; i < 8; ++i) {
        Small *entry = reinterpret_cast<Small *>(reinterpret_cast<char *>(&fx->a) + i * sizeof(Small));
        release(entry->pool);
    }
    for (int i = 0; i < 8; ++i) {
        Large *entry = reinterpret_cast<Large *>(reinterpret_cast<char *>(&fx->b) + i * sizeof(Large));
        release(entry->pool);
    }
    for (int i = 0; i < 8; ++i) {
        Small *entry = reinterpret_cast<Small *>(reinterpret_cast<char *>(&fx->c) + i * sizeof(Small));
        release(entry->pool);
    }
    fx->count_a = 0;
    fx->count_animated = 0;
    fx->count_b = 0;
}
