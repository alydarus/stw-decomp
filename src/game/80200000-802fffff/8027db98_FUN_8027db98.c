/* FUN_8027db98 @ 8027db98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8027d904 builds entries at +8 with destructor 8027e600, fills +0xc with their addresses,
   passes +0x10 to 80199fd4 and allocates a separate pointer array at +0x4c. 802c2f6c is __destroy_new_array. */
#include "match/ctx.h"

typedef struct E8027d904 Entry;
typedef struct {
    char p0[8];
    Entry *entries;
    Entry **pointers;
    char host[0x1c];
    char p2c[0x4c - 0x2c];
    void **extraPointers;
} S8027d904;

void *fn_8027e600(void *, s16);
void __destroy_new_array(void *, void *(*)(void *, s16));
void fn_80268d78(void *);
void fn_80199f24(void *);

void fn_8027db98(S8027d904 *system)
{
    if (system->entries != NULL) {
        __destroy_new_array(system->entries, fn_8027e600);
        system->entries = NULL;
    }
    if (system->pointers != NULL) {
        fn_80268d78(system->pointers);
        system->pointers = NULL;
    }
    if (system->extraPointers != NULL) {
        fn_80268d78(system->extraPointers);
        system->extraPointers = NULL;
    }
    fn_80199f24(system->host);
}
