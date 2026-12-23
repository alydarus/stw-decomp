/* FUN_80169038 @ 80169038  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Leash {
    s32 x0;
    f32 x4, x8, xc, x10;
    u8 x14, x15;
    u8 x16[0x2c - 0x16];
    u8 x2c;
    u8 x2d[0x38 - 0x2d];
    u8 x38, x39;
    u8 x3a[2];
    f32 x3c;
} Leash;
void fn_8016906c(Leash *, const void *, const void *, void *);
void fn_80169488(Leash *, const void *, const void *, void *);
void fn_80169038(Leash *l, const void *arg1, const void *b, void *out) {
    if (l->x38 != 0) {
        fn_80169488(l, arg1, b, out);
        return;
    }
    fn_8016906c(l, arg1, b, out);
}
