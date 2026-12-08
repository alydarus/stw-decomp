/* fn_800d2064 @ 800d2064  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra; corrected by Claude Opus 5.5)
 * Xbox pair 0x18b5b0 (same +0x14/+0x18/+0x1c fields, same call to the 0x186d60 text routine): it converts the argument to
 * three components by value through 0x1ad6d0 before storing them, and builds the passed vector from them through 0x1ad1f0.
 * A plain three-float copy would be inlined there, so the argument is the four-lane vector (0x1ad6d0 sits by its 0x1ad6f0 assignment).
 * GC 800d2084..800d20bc likewise reads the three inputs before storing them; 800d20f8..800d2118 leaves the fourth lane unset.
 * The callee signature and colour layout are from context/80077eb8.md. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V4 {
    f32 x, y, z, w;
    V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {}
};
struct C4 { u8 r, g, b, a; };
struct O;
struct O_800d2064 {
    char p0[4];
    V3 x4;
    char p10[4];
    f32 x14;
    char *x18;
    int x1c;
};
struct L_80361bf8 { char p0[0xc]; O *xc; };
extern "C" {
extern L_80361bf8 D_80361bf8;
extern u16 D_80477c8c;
int FUN_80077eb8(O *, char *, V4 *, u32 *, C4 *, int, u32, float, float);
}

extern "C" void fn_800d2064(O_800d2064 *o, V4 *p) {
    if (o->x18 != NULL) {
        o->x4 = V3(p->x, p->y, p->z);
        o->x4.y += o->x14 / 2.0f;
        o->x4.x = 0.0f;
        u32 size[2] = { D_80477c8c, 100 };
        C4 col = { 0x80, 0x80, 0x80, 0x80 };
        V4 v(o->x4);
        o->x1c = FUN_80077eb8(D_80361bf8.xc, o->x18, &v, size, &col, 0, 2, o->x14, 0.0f);
    }
}
