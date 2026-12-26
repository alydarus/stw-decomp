/* Ent_INANIMATE_OBJECT_CanBeHitByFire @ 8022e954  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 HittableObject_IsAlive(void *);

/* 8006f200 tests the result. */
s32 CanBeHitByFire__20Ent_INANIMATE_OBJECTFv(void *arg0) {
    return HittableObject_IsAlive(arg0);
}
