/* FUN_80111fd4 @ 80111fd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* element of alloc__11Pool<4Elem> (8011310c / 801142d8): a WString (ctor 80007f3c __ct__7WStringFv) and a word */
typedef struct WString { void *buf; } WString;
typedef struct NamedWord {
    WString name;
    s32 x4;
} NamedWord;
void __ct__7WStringFv(WString *);

NamedWord *fn_80111fd4(NamedWord *e) {
    __ct__7WStringFv(&e->name);
    e->x4 = 0;
    return e;
}
