/* Ent_INANIMATE_OBJECT_CanBeHitByMissile @ 8022e934  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 HittableObject_IsAlive(void *);

/* 8006ea44 tests the result. */
s32 CanBeHitByMissile__20Ent_INANIMATE_OBJECTFv(void *arg0) {
    return HittableObject_IsAlive(arg0);
}
