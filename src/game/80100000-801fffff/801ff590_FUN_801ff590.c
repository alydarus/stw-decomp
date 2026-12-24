/* FUN_801ff590 @ 801ff590  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
void fn_801ff694(void);
void fn_801ff658(void);
void fn_801ff654(void);
void fn_801ff618(void);
void __construct_array(void *, void (*)(void), void (*)(void), s32, s32);

T *fn_801ff590(T *t) {
    f32 zero;

    zero = 0.0f;
    t->x18 = zero;
    t->x1c = zero;
    t->x20 = zero;
    t->x28 = zero;
    t->x2c = zero;
    t->x30 = zero;
    __construct_array(t->x38, fn_801ff694, fn_801ff658, sizeof(E10), 0x40);
    __construct_array(t->x438, fn_801ff654, fn_801ff618, sizeof(E4), 0x40);
    return t;
}
