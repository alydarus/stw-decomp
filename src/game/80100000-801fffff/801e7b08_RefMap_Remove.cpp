/* RefMap_Remove @ 801e7b08  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a minimised machine-tuned match)
 * Xbox pair 0xcc0e0. It removes `key` from a map kept as two parallel pointer arrays (keys +0, values +8, count +0x10).
 * The last entry is just cleared; any other entry is overwritten by the last one, which is then cleared. Returns 1
 * if found. In the last-entry branch the decremented count is used straight from the register for the key slot
 * (0x801e7b44..0x801e7b4c, no reload), so it is held in a local; the other branch re-reads the count each time.
 * All GC callers mask the result to one byte after 801d0620, 801d09fc, 801d0a90 and 801d0b38; Xbox 0xcc107 returns false in AL.
 */
#include "match/ctx.h"

typedef struct Map { void **keys; char p4[4]; void **values; char pc[4]; u32 count; } Map;

extern "C" bool RefMap_Remove(Map *m, void *key)
{
    u32 i;
    for (i = 0; i < m->count; i++) {
        if (m->keys[i] == key) {
            if (i + 1 == m->count) {
                u32 last = --m->count;
                m->keys[last] = 0;
                m->values[m->count] = 0;
            } else {
                m->count--;
                m->keys[i] = m->keys[m->count];
                m->values[i] = m->values[m->count];
                m->keys[m->count] = 0;
                m->values[m->count] = 0;
            }
            return true;
        }
    }
    return false;
}
