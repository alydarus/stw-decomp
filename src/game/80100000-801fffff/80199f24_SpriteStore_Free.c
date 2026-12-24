/* 80199f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteStore_Free */
#include "match/sprite_store.h"
extern char D_8038B774[];    /* sprite manager */
void __dt__16SpriteStoreGroupFv();
void PageTable_Free(PageTable *);
void SpriteManager_Free(void *, int);
void __destroy_new_array(void *, void *);
void SpriteStore_Free(SpriteStore *store) {
    s32 i;
    s32 j;
    PageTable_Free(&store->pages);
    for (i = 0; i < store->groups; i++) {
        for (j = 0; j < store->group[i].pages; j++) {
            SpriteManager_Free(D_8038B774, store->group[i].page_numbers[j]);
        }
    }
    if (store->group != 0) {
        __destroy_new_array(store->group, __dt__16SpriteStoreGroupFv);
        store->group = 0;
    }
}
