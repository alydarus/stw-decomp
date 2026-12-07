/* EntLoad_UNKNOWN_116_helper1 @ 8017053c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Six parameter pairs: the low byte of a[i] goes to +0x2c[i] unless it is 8, b[i] goes to +0x44[i]; then bit 0x20
 * of +0x1c is set (8017058c..80170594). Same loop as load_six_params 8002ecd4, which keeps 16-bit entries at +0x44.
 * The store index is a post-increment: after b[i] is loaded with the shared i*4, the DOL sign-extends i again, scales it
 * and increments i before the stwx (80170564..80170578), so b[i] is read into a local first. */
#include "match/ctx.h"

struct F8 {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};

struct O_8017053c {
    u8 p0[0x1c];
    F8 x1c;
    u8 p1d[0x2c - 0x1d];
    int x2c[6];
    int x44[6];
};

extern "C" void EntLoad_UNKNOWN_116_helper1(O_8017053c *o, int *a, int *b)
{
    s8 i = 0;
    while (i < 6) {
        u32 type = (u8)a[i];
        if (type != 8) {
            o->x2c[i] = type;
        }
        int v = b[i];
        o->x44[i++] = v;
    }
    o->x1c.b5 = 1;
}
