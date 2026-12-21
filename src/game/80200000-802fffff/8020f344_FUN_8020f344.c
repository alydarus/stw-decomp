/* FUN_8020f344 @ 8020f344  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020f114 initializes indices, capacity and pointer list. 80194f60 takes the owner and returns a handle.
   8020f254 indexes the owner bone matrices with +8 or uses the position at +0x10.
   As at 8020fb1c the caller tests only the low byte of the 80194268 predicate. GC 8020f3a0 and 8020f3b0 test it twice. */
#include "match/ctx.h"

typedef struct {
    int index;
    int handle;
    int bone;
    const void *owner;
    const void *position;
} E8020f114;

typedef struct {
    int capacity;
    int live;
    E8020f114 *items;
    E8020f114 **list;
} Pool;

extern void *sda13_m6a54;
int fn_80194f60(void *, const void *, int, int);
u8 fn_80194268(void *, int);

int fn_8020f344(Pool *p, const void *owner, int bone) {
    if (p->live < p->capacity) {
        E8020f114 *entry = p->list[p->live];
        u8 valid;
        entry->position = 0;
        entry->handle = fn_80194f60(sda13_m6a54, owner, bone, 3);
        valid = fn_80194268(sda13_m6a54, entry->handle);
        if (valid) {
            entry->owner = owner;
            entry->bone = bone;
        }
        if (valid) {
            int index = p->live++;
            return p->list[index]->index;
        }
    }
    return -1;
}
