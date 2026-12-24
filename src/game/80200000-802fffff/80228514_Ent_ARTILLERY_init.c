/* Ent_ARTILLERY_init @ 80228514  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80228514 {
    char p0[0x14];
    s32 x14;
    s32 x18;
    s32 x1c;
} S80228514;
void Ent_ARTILLERY_init(S80228514 *arg0, const char *arg1) {
    arg0->x14 = (s32) M2C_CFIELD(arg1, s32 *, 0);
    arg0->x18 = (s32) M2C_CFIELD(arg1, s32 *, 4);
    arg0->x1c = (s32) M2C_CFIELD(arg1, s32 *, 8);
}
