/* FUN_8021c71c @ 8021c71c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021c4c0 passes the array index to 8021c668 for +0x10. The handle at +0x14
 * is reset to -1 by 80194278, tested by 80194268 and released by 80193e28 in 8021c774.
 * 8021c7bc subtracts dt from the byte at +0x20 and selects the effect by whether
 * the countdown is positive. 801942e4 forwards the argument through the handle table.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x10];
    int index;
    int handle;
    char pad18[8];
    u8 countdown;
} Entry;

extern void *sda13_m6a54;
int fn_80194268(void *table, int handle);
void fn_801942e4(void *table, int handle, int arg);

void fn_8021c71c(Entry *entry, int arg)
{
    if ((u8)fn_80194268(sda13_m6a54, entry->handle)) {
        fn_801942e4(sda13_m6a54, entry->handle, arg);
    }
    entry->countdown = 0;
}
