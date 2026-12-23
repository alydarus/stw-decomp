/* FUN_80276708 @ 80276708  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80276708 {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} S80276708;
void __ct__4SlotFRC4Slot(S80276708 *arg0, const char *arg1) {
    arg0->x0 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg0->x4 = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg0->x8 = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->xc = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
}
