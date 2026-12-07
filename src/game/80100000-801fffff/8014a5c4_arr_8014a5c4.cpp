/* arr_8014a5c4 @ 8014a5c4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * 1 when the pointer at +0x214[i] is set, 0 when it is null or i is outside 0..6.
 * Written from the binary (no twin with this shape).
 * GC sign-extends the slot index before checking 0..6 and testing the pointer at +0x214; only a valid slot can be read.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    char p0[0x214];
    void *x214[7];
} O8014a5c4;

int arr_8014a5c4(O8014a5c4 *o, s8 i) {
    if (i < 0) {
        return 0;
    }
    if (i >= 7) {
        return 0;
    }
    return o->x214[i] ? 1 : 0;
}
}
