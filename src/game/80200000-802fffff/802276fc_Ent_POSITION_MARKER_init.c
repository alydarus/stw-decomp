/* Ent_POSITION_MARKER_init @ 802276fc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S802276fc {
    char p0[0x14];
    f32 x14;
    f32 x18;
    f32 x1c;
    f32 x20;
    s32 x24;
    s32 x28;
    s32 x2c;
    f32 x30;
} S802276fc;
void init__19Ent_POSITION_MARKERFiiP2V3fi(S802276fc *arg0, s32 arg1, s32 arg2, const char *arg3, f32 farg0, s32 arg4) {
    arg0->x14 = (f32) M2C_CFIELD(arg3, f32 *, 0);
    arg0->x18 = (f32) M2C_CFIELD(arg3, f32 *, 4);
    arg0->x1c = (f32) M2C_CFIELD(arg3, f32 *, 8);
    arg0->x20 = (f32) M2C_CFIELD(arg3, f32 *, 0xC);
    arg0->x30 = farg0;
    arg0->x2c = arg4;
    arg0->x24 = arg2;
    arg0->x28 = arg1;
}
