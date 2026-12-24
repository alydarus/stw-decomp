/* SlotList_Remove @ 801e7db0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801efdc0 and 801efe40 forward object pointers. GC 801e7e00 scans +4 slots including holes, while 801e7d64 and 801e7db0 adjust +8. */
#include "match/ctx.h"

typedef struct T_801e7d64 {
    void **entries;
    u32 capacity;
    s32 count;
} T_801e7d64;

s32 SlotList_Remove(T_801e7d64 *slots, void *value) {
    u32 i;

    for (i = 0; i < slots->capacity; i++) {
        void **entries = slots->entries;
        if (entries[i] == value) {
            entries[i] = NULL;
            slots->count--;
            return 1;
        }
    }
    return 0;
}
