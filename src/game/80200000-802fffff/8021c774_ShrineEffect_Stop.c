/* ShrineEffect_Stop @ 8021c774  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021c4c0 passes the array index to 8021c668 for +0x10. The handle at +0x14
 * is reset to -1 by 80194278, tested by 80194268 and released by 80193e28 in 8021c774.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x10];
    int index;
    int handle;
    char pad18[0xc];
} Entry;

extern void *sda13_m6a54;
int SpriteEffectsManager_IsValidHandle(void *table, int handle);
void SpriteEffectsManager_RemoveEffect(void *table, int *handle);

void ShrineEffect_Stop(Entry *entry)
{
    if ((u8)SpriteEffectsManager_IsValidHandle(sda13_m6a54, entry->handle)) {
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &entry->handle);
    }
}
