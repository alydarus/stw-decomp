/* ExplosionRing_Draw @ 80211b14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80211fa8 copies two words to +0x20. Here 800808b8 uses them as the key
 * (value and list number) and links the address twelve bytes later as the node payload.
 */
#include "match/ctx.h"

typedef struct {
    int value;
    int list;
} Key;

typedef struct {
    char pad[0x20];
    Key key;
    char gap[4];
    char payload[0x74 - 0x2c];
} Entry;

void DrawList_AddTransformed(const Key *key, void *payload);

void ExplosionRing_Draw(Entry *entry)
{
    DrawList_AddTransformed(&entry->key, entry->payload);
}
