/* HittableObject_SetPlace @ 8022a3cc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S8022a3cc {
    char p0[0x20];
    s32 x20;
    f32 x24;
    f32 x28;
    f32 x2c;
    f32 x30;
} S8022a3cc;
void HittableObject_SetPlace(S8022a3cc *arg0, const char *arg1, s32 arg2) {
    arg0->x24 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg0->x28 = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg0->x2c = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->x30 = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg0->x20 = arg2;
}
