/* fn_80058ecc @ 80058ecc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary and its Xbox counterpart 0x00109a70 (thiscall, one argument), which has the same field order and
 * the same double store of +0x30 before publishing it at +0x3c of the r13-0x7504 object. The first 0x2c bytes are copied
 * member by member (u8 at +0x10, floats from +0x20), which is C++'s implicit assignment. */
#include "match/ctx.h"

struct S_80058ecc {
    u32 x0, x4, x8, xc;
    u8 x10;
    u32 x14, x18, x1c;
    f32 x20, x24, x28;
};
struct R_80058ecc {
    S_80058ecc x0;
    f32 x2c;
    u32 x30;
    u32 x34;
};
struct O_80058ecc : R_80058ecc {
    char p38[0x214 - 0x38];
    u8 x214;
};
struct G_80058ecc {
    char p0[0x3c];
    u32 x3c;
};
/* 0x80360434 has the same three-float declaration as the integrated consumer (upstream 8017bed0 declares it as T0 { x0, x4, x8 } and reads +4) */
struct T0 { float x0; float x4; float x8; };

extern "C" T0 D_80360434;
extern "C" void *sda_m7504;

static inline void x30_80058ecc(O_80058ecc *o, u32 v) {
    o->x30 = v;
    static_cast<G_80058ecc *>(sda_m7504)->x3c = o->x30;
}

extern "C" void fn_80058ecc(O_80058ecc *o, const R_80058ecc *s) {
    o->x0 = s->x0;
    if (o->x2c) {
        o->x2c = D_80360434.x0;
    }
    o->x34 = s->x34;
    o->x30 = s->x30;
    x30_80058ecc(o, s->x30);
    o->x214 = 0;
}
