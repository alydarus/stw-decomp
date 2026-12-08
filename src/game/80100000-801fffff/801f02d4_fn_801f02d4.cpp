/* fn_801f02d4 @ 801f02d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0xdb640, same cases: clear *flag; by the state at +0x80, states 0 and 3 set the vector at
 * +0x3c to (0, 0, dz) (the Xbox jump table sends both to one block); state 1 picks by the angle at +0x30 inside
 * four windows (around 0, -pi/2, pi/2 and pi, 0.05 wide each way): (0, 0, dz), (-dx, 0, 0) and (dx, 0, 0) with
 * *flag set, (0, 0, -dz), otherwise (0, 0, dz) turned about y by the angle; state 2 sets (0, 0, dz) and turns it.
 * The vector methods are Xbox 0x1ad160 (set) and 0x1ada20 (turn about y, inline here with cos and sin of the
 * float angle). The window test is an inline returning bool, as the materialised 0/1 tests show; arguments keep
 * the catalogue order (object, dx, dz, flag). */
#include "match/ctx.h"

extern "C" {
f64 cos(f64);
f64 sin(f64);
}
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }

struct V3 {
    f32 x, y, z;
    void set(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    void rot_y(f32 a) {
        f32 ox = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = ox * -s + z * c;
    }
};

static inline bool within(f32 v, f32 hi, f32 lo) { return v <= hi && lo <= v; }

struct O {
    char p0[0x30];
    f32 x30;
    char p34[0x3c - 0x34];
    V3 x3c;
    char p48[0x80 - 0x48];
    int x80;
};

extern "C" void fn_801f02d4(O *o, f32 dx, f32 dz, u8 *flag) {
    *flag = 0;
    switch (o->x80) {
    case 0:
    case 3:
        o->x3c.set(0.0f, 0.0f, dz);
        break;
    case 1:
        if (within(o->x30, 0.05f, -0.05f)) {
            o->x3c.set(0.0f, 0.0f, dz);
        } else if (within(o->x30, -1.5207964f, -1.6207963f)) {
            o->x3c.set(-dx, 0.0f, 0.0f);
            *flag = 1;
        } else if (within(o->x30, 1.6207963f, 1.5207964f)) {
            o->x3c.set(dx, 0.0f, 0.0f);
            *flag = 1;
        } else if (within(o->x30, 3.1915927f, 3.0915928f)) {
            o->x3c.set(0.0f, 0.0f, -dz);
        } else {
            o->x3c.set(0.0f, 0.0f, dz);
            o->x3c.rot_y(o->x30);
        }
        break;
    case 2:
        o->x3c.set(0.0f, 0.0f, dz);
        o->x3c.rot_y(o->x30);
        break;
    }
}
