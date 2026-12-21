/* FUN_801c1ed8 @ 801c1ed8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c0a20 validates the entity at +0x58. 801c0bc8 updates 64 particles and 801c1f6c destroys the 0x20-byte array at +0x1a8. */
#include "match/ctx.h"

typedef struct {
    char storage[0x20];
} Particle;

typedef struct {
    char pad[0x58];
    void *entity;
    char gap[0x1a8 - 0x5c];
    Particle particles[64];
} Item;

extern char D_801C1F68[];
extern char D_801C1F2C[];
void fn_802c3060(void *, void *, void *, u32, u32);

Item *fn_801c1ed8(Item *item) {
    item->entity = NULL;
    fn_802c3060(item->particles, D_801C1F68, D_801C1F2C, sizeof(Particle), 64);
    return item;
}
