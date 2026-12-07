/* fn_8000c208 @ 8000c208  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Closes the handle at +0x0: false when there is none; else calls fn_802c9214 on it (0 means success), sets the flag
 * at +0x18 when it was already set or the call failed, clears +0x0 and returns whether the call succeeded.
 * Written from the binary (no twin with this shape); the only caller is FUN_8000c1a8. The flag and the result are
 * C++ bools: the DOL keeps the comparison result unmasked and tests it with clrlwi., as CodeWarrior does for bool.
 * The flag is read and cleared in a small inline (the DOL stores 0 to +0x18 before the merged value).
 * GC 8000c21c/8000c230 pass the stored handle; 8000c23c tests the integer result of fn_802c9214 against zero.
 */
#include "match/ctx.h"
struct O8000c208 { void *x0; char p4[0x18 - 4]; bool x18; };
extern "C" int fn_802c9214(void *);

static inline bool take_x18(O8000c208 *o) {
    bool v = o->x18;

    o->x18 = false;
    return v;
}

extern "C" bool fn_8000c208(O8000c208 *o) {
    bool ok;

    if (!o->x0) {
        return false;
    }
    ok = fn_802c9214(o->x0) == 0;
    o->x18 = take_x18(o) || !ok;
    o->x0 = 0;
    return ok;
}
