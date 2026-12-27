/* Light_TestOcclusion @ 800e122c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Grid_CanCameraSee: GC 0x80072a30/0x80072a38 replace f2/f1, 0x80072a70 spills incoming f3 into w; all three direct calls test the low byte. Xbox 0x578e7 passes two points and a receiver, then tests AL.
 * Grid_SegmentIsBlocked: GC 0x800e12ec..0x800e132c supplies the positions, flags and f1; 0x80060200 preserves incoming f1 and 0x800e1330 tests the low byte.
 * Xbox 0x578b5, 0x578cc and 0x57919 call the scale, add and subtract operators; 0x1ad7ae takes the scale by value.
 * Xbox 0x1a58f0 returns the global vector address; GC 0x800e1284 and 0x800e130c store an undefined fourth lane.
 */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
/* ORIGINAL READS UNSET VALUE: f6 at 800e1284: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "match/FP/study/fps.h"

struct F8 { u8 :4, a4:1, :3; };

struct O { char p00[0xa8]; V3 position; V3 direction; F8 flags; char pc9[0xfc - 0xc9]; int kind; };
struct G { char p00[0x1c]; V3 eye; };

extern "C" {
extern G D_803849c8;
extern void *D_80478748;
f32 D_80477e08 = 1000.0f;
u8 Grid_CanCameraSee(void *, const V3 *, const V3 *);
u8 Grid_SegmentIsBlocked(void *, const V3 *, const V3 *, int, void *, f32);
}

static inline V3 *fn_x1a58f0() { return &D_803849c8.eye; }

extern "C" void Light_TestOcclusion(O *o) {
    if (o->kind == 2) {
        V3 end = *fn_x1a58f0() + o->direction * D_80477e08;
        if (Grid_CanCameraSee(D_80478748, fn_x1a58f0(), &end)) {
            o->flags.a4 = 0;
        } else {
            o->flags.a4 = 1;
        }
    } else {
        V3 d = o->position - *fn_x1a58f0();
        if (Grid_SegmentIsBlocked(D_80478748, fn_x1a58f0(), &d, 1, 0, 0.0f)) {
            o->flags.a4 = 1;
        } else {
            o->flags.a4 = 0;
        }
    }
}
