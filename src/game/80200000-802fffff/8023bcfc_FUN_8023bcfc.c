/* FUN_8023bcfc @ 8023bcfc  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023bca0 destroys 20 elements of stride 0x6c. Table 8033d278 points here at +8.
 * The nested checks are for the inlined base destructors (80316cd0 and 80316cc4,
 * see 800640a4 and 800641cc). GC 80268d78 frees the block. */
#include "match/ctx.h"

typedef struct {
    s32 x0;
    s32 x4;
    void *vtable;
    u8 padc[0x6c - 0xc];
} Entry_8023bcfc;

extern char D_8033D278[];
extern char D_80316CD0[];
extern char D_80316CC4[];
void fn_80268d78(void *ptr);

Entry_8023bcfc *fn_8023bcfc(Entry_8023bcfc *entry, s16 flags)
{
    if (entry != NULL) {
        entry->vtable = D_8033D278;
        if (entry != NULL) {
            entry->vtable = D_80316CD0;
            if (entry != NULL) {
                entry->vtable = D_80316CC4;
            }
        }
        if (flags > 0) {
            fn_80268d78(entry);
        }
    }
    return entry;
}
