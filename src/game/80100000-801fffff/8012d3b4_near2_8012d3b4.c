/* near2_8012d3b4 @ 8012d3b4  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Xbox pair 0xb2fa0, reset called at the end of the constructors 8012d2c8 and 8012d398: +0x60 = -1,
   flags 0/3/5 of byte +0x74 off, +0x4c..+0x58 (four floats, zeroed together on both builds) = 0, +0x5c = random * 0.2 + 0.28 (Rng_float 80206100 = Xbox 0x107b50),
   flags 2/6/7 of +0x74 and 0/1/2 of +0x75 off, +0x6c = 0, +0x70 = 11, +0x3a = 1, +0x64 = -1, +0x68 = -10.
   The flags are one-bit fields: the Xbox clears the same declaration slots counted from bit 0 (masks 0xd6, 0x3b,
   0xf8) that the DOL clears counted from bit 7. Fields are named by their GC mask. */
#include "match/ctx.h"

typedef struct Rnd {
    u32 seed;
} Rnd;

typedef struct V4 {
    f32 x, y, z, w;
} V4;

typedef struct Flags8 {
    u8 m80 : 1;
    u8 m40 : 1;
    u8 m20 : 1;
    u8 m10 : 1;
    u8 m08 : 1;
    u8 m04 : 1;
    u8 m02 : 1;
    u8 m01 : 1;
} Flags8;

typedef struct O_8012d3b4 {
    char pad0[0x3a];
    u8 x3a;
    char pad3b[0x4c - 0x3b];
    V4 x4c;
    f32 x5c;
    f32 x60;
    f32 x64;
    f32 x68;
    s32 x6c;
    s32 x70;
    Flags8 f74;
    Flags8 f75;
} O_8012d3b4;

extern Rnd sda_m6630;
extern f32 Rng_float(Rnd *r);

void near2_8012d3b4(O_8012d3b4 *o) {
    o->x60 = -1.0f;
    o->f74.m04 = 0;
    o->f74.m10 = 0;
    o->f74.m80 = 0;
    o->x4c.x = 0.0f;
    o->x4c.y = 0.0f;
    o->x4c.z = 0.0f;
    o->x4c.w = 0.0f;
    o->x5c = Rng_float(&sda_m6630) * 0.2f + 0.28f;
    o->f74.m20 = 0;
    o->f74.m02 = 0;
    o->f74.m01 = 0;
    o->f75.m40 = 0;
    o->f75.m20 = 0;
    o->f75.m80 = 0;
    o->x6c = 0;
    o->x70 = 11;
    o->x3a = 1;
    o->x64 = -1.0f;
    o->x68 = -10.0f;
}
