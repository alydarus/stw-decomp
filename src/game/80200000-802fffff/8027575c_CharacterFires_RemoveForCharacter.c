/* 8027575c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFires_RemoveForCharacter; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80274510: capacity +0, count +4, an array of 0x2c0-byte items at +0xc and
 * an array of item pointers at +0x10; the first count pointers are the active items. 80274510 calls 802746ec with
 * each item and its position in the array, so +0x210 is the item index. The 32 words at +0x218 are handles into
 * the table sda_m6a54 (-1 = none, tested by 80194268; released by 80193e28). +0x204: the reviewed twin 80275488
 * stores the same 3 there on release and calls it the state. +0x204 is the owner entity while the item is active
 * (802738f0 stores it), so the search is by owner.
 * The same search is a standalone function at 8027571c. Owner and state share storage as in 802746f4.
 * The loop uses a handle pointer. At 802757cc the DOL adds the field displacement to the indexed address
 * with an update load, then passes that address to 80193e28. See the same pattern at 80275504. */
#include "match/ctx.h"
typedef struct Item {
    char p0[0x204];
    union {
        void *owner;
        unsigned state;
    } u;
    char p208[8];
    int index;
    char p214[4];
    unsigned handles[32];
    char p298[0x2c0 - 0x298];
} Item;
typedef struct Pool {
    int capacity;
    int count;
    char p8[4];
    Item *items;
    Item **active;
} Pool;
extern char *sda_m6a54;
extern u8 SpriteEffectsManager_IsValidHandle(char *, unsigned);
extern void SpriteEffectsManager_RemoveEffect(char *, unsigned *);
static inline int find(Pool *pool, void *owner) {
    int i;
    for (i = 0; i < pool->count; i++) {
        Item *item = pool->active[i];
        if (item->u.owner == owner) return item->index;
    }
    return -1;
}
int CharacterFires_RemoveForCharacter(Pool *pool, void *owner) {
    int index;
    int i;
    Item *item;
    index = find(pool, owner);
    if (index != -1) {
        item = pool->items + index;
        for (i = 0; i < 0x20; i++) {
            unsigned *handles = item->handles;
            unsigned *handle = &handles[i];
            if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *handle)) break;
            SpriteEffectsManager_RemoveEffect(sda_m6a54, handle);
        }
        item->u.state = 3;
        return 1;
    }
    return 0;
}
