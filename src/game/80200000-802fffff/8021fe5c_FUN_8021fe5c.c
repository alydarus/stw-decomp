/* FUN_8021fe5c @ 8021fe5c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021fcc4 sets the first two words of the part at +0x1c. This destructor
 * resets its vptr at relative +8 to 80316CD0 then 80316CC4 (destructors 800640a4 and 800641cc).
 * GC 8021fe74 and 8021fe80 test the subobject address before the table stores.
 * GC 8021feb0 returns the saved pointer even after the optional free at 8021fea8.
 */
#include "match/ctx.h"

typedef struct {
    char pad[8];
    void **vptr;
} Part;

typedef struct {
    char pad[0x1c];
    Part part;
} Entry;

extern void *D_80316CD0[];
extern void *D_80316CC4[];
void fn_80268d78(void *ptr);

Entry *fn_8021fe5c(Entry *entry, s16 deleteFlag)
{
    if (entry != NULL) {
        if (&entry->part != NULL) {
            entry->part.vptr = D_80316CD0;
            if (&entry->part != NULL) {
                entry->part.vptr = D_80316CC4;
            }
        }
        if (deleteFlag > 0) {
            fn_80268d78(entry);
        }
    }
    return entry;
}
