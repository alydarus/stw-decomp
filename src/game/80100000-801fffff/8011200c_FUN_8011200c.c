/* FUN_8011200c @ 8011200c  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
/* element of alloc__8Pool<1E> (801145f8): two WStrings (ctor 80007f3c __ct__7WStringFv) and three small fields */
typedef struct WString { void *buf; } WString;
typedef struct PoolE {
    WString x0;
    WString x4;
    s16 x8;
    s8 xa;
    s32 xc;
} PoolE;
void __ct__7WStringFv(WString *);

PoolE *fn_8011200c(PoolE *e) {
    __ct__7WStringFv(&e->x0);
    __ct__7WStringFv(&e->x4);
    e->x8 = 0;
    e->xa = -1;
    e->xc = 0;
    return e;
}
