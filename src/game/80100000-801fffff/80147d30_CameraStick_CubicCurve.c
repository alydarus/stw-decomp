/* CameraStick_CubicCurve @ 80147d30  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Rewritten from its structural twin 80147d70 (same body with the fifth power), in the earlier public revision e42a817.
 * Shape from the Xbox counterpart 0x00029810: the parameter itself is moved 0.5 away from zero (stored back
 * to its stack slot), then the power is scaled by the float at +0x10 of 0x80360434 and by the second parameter.
 * 0x80360434 is declared with float fields as in 8017bed0 (src/game), extended to +0x10. */
#include "match/ctx.h"

typedef struct { f32 x0, x4, x8, xc, x10; } T80360434;

extern T80360434 D_80360434;

f32 CameraStick_CubicCurve(f32 x, f32 y) {
    f32 c;

    if (x > 0.0f) {
        x += 0.5f;
    } else {
        x -= 0.5f;
    }
    c = x * x * x;
    return y * (c * D_80360434.x10);
}
