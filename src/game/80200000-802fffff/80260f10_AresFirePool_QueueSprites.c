/* AresFirePool_QueueSprites @ 80260f10  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80260b20 passes +0x14 to 80260fe4, which saves it as the entry's host at +0xc8
   (particle_entry_802610f4.h). 80199f00 accesses the bank at host +0xc. */
#include "match/ctx.h"

typedef struct {
    char p0[0x14];
    char host[0x1c];
} S80260b20;

void SpriteStore_QueuePages(void *host);

void AresFirePool_QueueSprites(S80260b20 *system)
{
    SpriteStore_QueuePages(system->host);
}
