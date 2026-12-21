/* FUN_8021dc20 @ 8021dc20 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) elem loop; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021e8ec sets up 39 parts of 0x7c bytes each. 800808b8 reads the first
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
    char payload[0x7c - 0xc];
} Part;

typedef struct {
    char pad[0x10];
    Part *parts;
} Entry;

void fn_800808b8(const Key *key, void *payload);

void fn_8021dc20(Entry *entry)
{
    int i;

    for (i = 0; i < 39; i++) {
        Part *part = &entry->parts[i];
        fn_800808b8(&part->key, part->payload);
    }
}
