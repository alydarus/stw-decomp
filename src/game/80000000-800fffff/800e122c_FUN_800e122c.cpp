/* FUN_800e122c @ 800e122c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * fn_800729fc: GC 0x80072a30/0x80072a38 replace f2/f1, 0x80072a70 spills incoming f3 into w; all three direct calls test the low byte. Xbox 0x578e7 passes two points and a receiver, then tests AL.
 * fn_800601dc: GC 0x800e12ec..0x800e132c supplies the positions, flags and f1; 0x80060200 preserves incoming f1 and 0x800e1330 tests the low byte.
 * Xbox 0x578b5, 0x578cc and 0x57919 call the scale, add and subtract operators; 0x1ad7ae takes the scale by value.
 * Xbox 0x1a58f0 returns the global vector address; GC 0x800e1284 and 0x800e130c store an undefined fourth lane.
 */
/* ORIGINAL READS UNSET VALUE: f6 at 800e1284: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "match/FP/study/fps.h"

struct F8 { u8 :4, a4:1, :3; };

struct O { char p00[0xa8]; V3 xa8; V3 xb8; F8 xc8; char pc9[0xfc - 0xc9]; int xfc; };
struct G { char p00[0x1c]; V3 x1c; };

extern "C" {
extern G D_803849c8;
extern void *D_80478748;
extern f32 D_80477e08;
u8 fn_800729fc(void *, const V3 *, const V3 *);
u8 fn_800601dc(void *, const V3 *, const V3 *, int, int, f32);
}

static inline V3 *fn_x1a58f0() { return &D_803849c8.x1c; }

extern "C" void FUN_800e122c(O *o) {
    if (o->xfc == 2) {
        V3 end = *fn_x1a58f0() + o->xb8 * D_80477e08;
        if (fn_800729fc(D_80478748, fn_x1a58f0(), &end)) {
            o->xc8.a4 = 0;
        } else {
            o->xc8.a4 = 1;
        }
    } else {
        V3 d = o->xa8 - *fn_x1a58f0();
        if (fn_800601dc(D_80478748, fn_x1a58f0(), &d, 1, 0, 0.0f)) {
            o->xc8.a4 = 1;
        } else {
            o->xc8.a4 = 0;
        }
    }
}
