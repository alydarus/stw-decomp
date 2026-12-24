/* Spark_ctor @ 801ff590  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0x10]; } E10;
typedef struct { char p0[4]; } E4;
typedef struct {
    char p0[0x18];
    f32 x18, x1c, x20;
    char p24[4];
    f32 x28, x2c, x30;
    char p34[4];
    E10 x38[0x40];
    E4 x438[0x40];
} T;
void SparkParticle_ctor(void);
void SparkParticle_dtor(void);
void SparkSlot_ctor(void);
void SparkSlot_dtor(void);
void __construct_array(void *, void (*)(void), void (*)(void), s32, s32);

T *Spark_ctor(T *t) {
    f32 zero;

    zero = 0.0f;
    t->x18 = zero;
    t->x1c = zero;
    t->x20 = zero;
    t->x28 = zero;
    t->x2c = zero;
    t->x30 = zero;
    __construct_array(t->x38, SparkParticle_ctor, SparkParticle_dtor, sizeof(E10), 0x40);
    __construct_array(t->x438, SparkSlot_ctor, SparkSlot_dtor, sizeof(E4), 0x40);
    return t;
}
