/* FUN_80100f6c @ 80100f6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* address of element i of a container's 8-byte elements (data at +4; used by its destructor) */
typedef struct Elem8 { u8 x0[8]; } Elem8;
typedef struct Cont8 { u8 x0[4]; Elem8 *data; } Cont8;
Elem8 *at__11HT_80100f6cFUi(Cont8 *c, s32 i) {
    return &c->data[i];
}
