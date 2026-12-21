/* fn_801e79a8 @ 801e79a8  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d08c0 passes the same map to 801e7a20 (RefMap.keys, refs, count). Here +4 bounds insertions at count.
 * The caller at 0x801d0910 passes the object whose alliance byte is read at +0x232.
 * Existing keys increment a separate counter. On insertion the function writes only the key and the new length. */
#include "match/ctx.h"

typedef struct RefMap {
    void **keys;
    u32 capacity;
    u32 *refs;
    char pc[4];
    u32 count;
} RefMap;

int fn_801e79a8(RefMap *t, void *key) {
    u32 i;
    for (i = 0; i < t->count; i++) {
        if (t->keys[i] == key) {
            t->refs[i]++;
            return 0;
        }
    }
    if (t->count == t->capacity) {
        return 0;
    }
    i = t->count++;
    t->keys[i] = key;
    return 1;
}
