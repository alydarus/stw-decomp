/* Action_ctor @ 80112058  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* small base constructor shared by many pool elements (8011495c, 80115290, 8011560c, ...): vtable 80322e58 at +0xc */
typedef struct PoolSmall {
    s32 x0;
    s32 x4;
    s32 x8;
    const void *vtbl;
} PoolSmall;
extern char __vt__6FeBase[];
void __ct__6ActionFv(PoolSmall *e) {
    e->vtbl = __vt__6FeBase;
    e->x0 = 0;
    e->x4 = 0;
    e->x8 = 0;
}
