/* SpriteStoreGroup_dtor @ 80197f18  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/sprite_store.h"
extern void __dt__10SpritePageFv();
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
SpriteStoreGroup *__dt__16SpriteStoreGroupFv(SpriteStoreGroup *group, s16 free_it) {
    if (group != NULL) {
        if (group->slots != 0) {
            __destroy_new_array(group->slots, __dt__10SpritePageFv);
            group->slots = 0;
        }
        if (group->used_bits != 0) {
            Memory_Free(group->used_bits);
            group->used_bits = 0;
        }
        if (group->page_numbers != 0) {
            Memory_Free(group->page_numbers);
            group->page_numbers = 0;
        }
        if (free_it > 0) Memory_Free(group);
    }
    return group;
}
