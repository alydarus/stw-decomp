/* MenuActionsLookup_Get @ 801234c4  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/hashtable8.h"
/* value of a key in a string hash table (layout in hashtable8.h): hash = the two 16-bit lanes of the key's
 * characters summed, then linear probing from hash % size, stopping at an empty slot */
typedef struct HashLookup {
    HashTable8 *table;
    HashStr key;
} HashLookup;
u16 *c_str__10UNI_STRINGFv(HashStr *);
unsigned short len__10UNI_STRINGCFv(HashStr *);
u8 WString_Equals(HashStr *, HashEntry8 *);
void *MenuActionsLookup_Get(HashLookup *p) {
    HashTable8 *t = p->table;
    u16 h[2]; u16 *data; s32 i; u32 j; u32 start; void **r;
    *(u32 *)h = 0;
    data = c_str__10UNI_STRINGFv(&p->key);
    for (i = (len__10UNI_STRINGCFv(&p->key) & 0xffff) - 1; i >= 0; i--) {
        { u16 *q = &h[i & 1]; *q = *q + data[i]; }
    }
    start = *(u32 *)h % t->size;
    for (j = start; j < t->size; j++) {
        if (WString_Equals(&p->key, &t->ents[j])) { r = &t->ents[j].value; goto out; }
        if (WString_Equals(&t->empty, &t->ents[j])) { r = 0; goto out; }
    }
    for (j = 0; j < start; j++) {
        if (WString_Equals(&p->key, &t->ents[j])) { r = &t->ents[j].value; goto out; }
        if (WString_Equals(&t->empty, &t->ents[j])) { r = 0; goto out; }
    }
    r = 0;
out:
    return *r;
}
