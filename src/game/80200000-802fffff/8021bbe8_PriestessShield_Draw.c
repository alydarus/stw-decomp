/* PriestessShield_Draw @ 8021bbe8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) for i<N: elem ptr = base+i*S; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021be9c sets up 9 parts of 0x6c bytes each. 800808b8 reads the first
 * two words as the key (value and list number) and links the address at +0xc as the payload.
 */
#include "match/ctx.h"

typedef struct {
    int value;
    int list;
} Key;

typedef struct {
    Key key;
    char gap[4];
    char payload[0x6c - 0xc];
} Part;

typedef struct {
    Part parts[9];
} Entry;

void DrawList_AddTransformed(const Key *key, void *payload);

void PriestessShield_Draw(Entry *entry)
{
    int i;

    for (i = 0; i < 9; i++) {
        Part *part = &entry->parts[i];
        DrawList_AddTransformed(&part->key, part->payload);
    }
}
