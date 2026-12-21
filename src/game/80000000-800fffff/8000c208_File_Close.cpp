/* Close__4FileFv @ 8000c208  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Closes the handle at +0x0: false when there is none; else calls fn_802c9214 on it (0 means success), sets the flag
 * at +0x18 when it was already set or the call failed, clears +0x0 and returns whether the call succeeded.
 * Written from the binary (no twin with this shape); the only caller is FUN_8000c1a8. The flag and the result are
 * C++ bools: the DOL keeps the comparison result unmasked and tests it with clrlwi., as CodeWarrior does for bool.
 * The flag is read and cleared in a small inline (the DOL stores 0 to +0x18 before the merged value).
 * GC 8000c21c/8000c230 pass the stored handle; 8000c23c tests the integer result of fn_802c9214 against zero.
   File::Close: the destructor 8000c1a8 of class File (table 0x803115e4) calls it when the handle is set and declares it
   as Close; the field names are the ones used there. */
#include "match/ctx.h"
struct File { void *handle; char p4[0x18 - 4]; bool failed; bool Close(); virtual ~File(); };
extern "C" int fn_802c9214(void *);

static inline bool take_failed(File *o) {
    bool v = o->failed;

    o->failed = false;
    return v;
}

bool File::Close() {
    bool ok;

    if (!handle) {
        return false;
    }
    ok = fn_802c9214(handle) == 0;
    failed = take_failed(this) || !ok;
    handle = 0;
    return ok;
}
