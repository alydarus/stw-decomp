/* CharacterList_Remove @ 801e7c14  EXACT GC/2.7 -O4,s (fixptr-s32) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801d8bb8 passes both pointers and tests count at +8. The call at 801e7c28 forwards both to 801e7cb8. */
#include "match/ctx.h"

typedef struct T_801e7be0 {
    void **entries;
    u32 capacity;
    u32 count;
} T_801e7be0;

s32 CharacterList_IndexOf(const T_801e7be0 *, void *);

s32 CharacterList_Remove(T_801e7be0 *list, void *value) {
    s32 index = CharacterList_IndexOf(list, value);

    if (index == -1) {
        return 0;
    }
    if ((u32)(index + 1) == list->count) {
        list->entries[index] = NULL;
        list->count--;
    } else {
        list->count--;
        list->entries[index] = list->entries[list->count];
        list->entries[list->count] = NULL;
    }
    return 1;
}
