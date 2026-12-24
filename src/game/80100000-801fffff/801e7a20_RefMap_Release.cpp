/* RefMap_Release @ 801e7a20  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a minimised machine-tuned match)
 * Xbox pair 0xcc040; reference-counted twin of RefMap_Remove (same layout, counts in the second array). A reference
 * above 1 is just decremented (returns 0). Otherwise the key is removed: the last one only has its key cleared, any
 * other is overwritten by the last pair, which is then cleared. Returns 1 when removed. As in the twin, the
 * last-entry branch keeps the decremented count in a local (0x801e7a7c..0x801e7a84, no reload).
 * All GC callers mask the result to one byte after 801d05d4 and 801d0920; Xbox 0xcc067/083 returns false in AL.
 */
#include "match/ctx.h"

typedef struct RefMap { void **keys; char p4[4]; u32 *refs; char pc[4]; u32 count; } RefMap;

extern "C" bool RefMap_Release(RefMap *m, void *key)
{
    u32 i;
    for (i = 0; i < m->count; i++) {
        if (m->keys[i] == key) {
            if (m->refs[i] > 1) {
                m->refs[i]--;
                return false;
            }
            if (i + 1 == m->count) {
                u32 last = --m->count;
                m->keys[last] = 0;
            } else {
                m->count--;
                m->keys[i] = m->keys[m->count];
                m->refs[i] = m->refs[m->count];
                m->keys[m->count] = 0;
                m->refs[m->count] = 0;
            }
            return true;
        }
    }
    return false;
}
