/* fn_801e79a8 @ 801e79a8  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-assisted: Claude Opus 5.5)
 * The caller at 0x801d0910 passes the object whose alliance byte is read at +0x232.
 * Existing keys increment a separate counter. On insertion the function writes only the key and the new length. */
#include "match/ctx.h"

typedef struct {
    void **x0;
    u32 x4;
    u32 *x8;
    char pc[4];
    u32 x10;
} T_801e79a8;

int fn_801e79a8(T_801e79a8 *t, void *key) {
    u32 i;
    for (i = 0; i < t->x10; i++) {
        if (t->x0[i] == key) {
            t->x8[i]++;
            return 0;
        }
    }
    if (t->x10 == t->x4) {
        return 0;
    }
    i = t->x10++;
    t->x0[i] = key;
    return 1;
}
