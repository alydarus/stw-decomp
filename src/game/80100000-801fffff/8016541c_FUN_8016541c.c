/* FUN_8016541c @ 8016541c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Obj64 { u8 x0[0x64]; u32 x64; } Obj64;
void fn_80165450(Obj64 *, void *, void *);
void fn_801654a8(Obj64 *, void *, void *);
void fn_8016541c(Obj64 *o, void *x, void *y) {
    if (o->x64 == 0U) {
        fn_80165450(o, x, y);
        return;
    }
    fn_801654a8(o, x, y);
}
