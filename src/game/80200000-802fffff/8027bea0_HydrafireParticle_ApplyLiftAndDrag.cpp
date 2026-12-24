/* HydrafireParticle_ApplyLiftAndDrag @ 8027bea0  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Xbox 0x147720: the velocity (three floats, the drag factor after them) becomes
   V3(x, y + dt * 9.82, z) * drag through the 3-float constructor 0x1ad190 and operator* 0x1ad7a0, and the three
   words are copied back. The C++ symbol takes a float pointer (catalogue HydrafireParticle_ApplyLiftAndDrag__FPf); the step is the float
   at r13-0x7524 (D_8047875c). The constructor's temporary is written to the stack at 8027bec0..8027bed8;
   the drag is read first, as Xbox 0x14773c does before the other components. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator*(f32 s) const { return V3(x * s, y * s, z * s); }
};

extern "C" f32 D_8047875c;

void HydrafireParticle_ApplyLiftAndDrag(f32 *v) {
    f32 drag = v[3];
    V3 r = V3(v[0], v[1] + D_8047875c * 9.82f, v[2]) * drag;
    v[0] = r.x;
    v[1] = r.y;
    v[2] = r.z;
}
