/* Matrix_SetIdentity @ 8021a45c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5)
 * GC 8021a45c..8021a4c4 reads the same guard and matrix as 80211b90..80211bf0 and 8003becc.
 * The copy at 8021a4d4 writes 64 bytes. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct M44 {
    f32 m[16];
    void set_row(int r, f32 a, f32 b, f32 c, f32 d) { m[r * 4] = a; m[r * 4 + 1] = b; m[r * 4 + 2] = c; m[r * 4 + 3] = d; }
    void set_identity() {
        set_row(0, 1.0f, 0.0f, 0.0f, 0.0f);
        set_row(1, 0.0f, 1.0f, 0.0f, 0.0f);
        set_row(2, 0.0f, 0.0f, 1.0f, 0.0f);
        set_row(3, 0.0f, 0.0f, 0.0f, 1.0f);
    }
};
extern "C" {
extern s8 sda_m7939;
extern M44 D_8034c0fc;
}

extern "C" M44 *Matrix_SetIdentity(M44 *out) {
    if (!sda_m7939) {
        D_8034c0fc.set_identity();
        sda_m7939 = 1;
    }
    *out = D_8034c0fc;
    return out;
}
