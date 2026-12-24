/* 80261c30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__13AresFireSmokeFP4Vec3Ucff */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec3 { f32 x, y, z; };
struct WaveMesh { u8 *x0; char p4[2]; u16 x6; };
struct Wave { u8 x0, x1, x2, x3; short x4; char p6[2]; f32 x8, xc, x10, x14, x18; };
extern "C" u8 AresFireMote_Update(Wave *, Vec3 *, const WaveMesh *, u8, f32, f32);
struct AresFireSmoke {
    WaveMesh *mesh;
    Wave wave;
    u8 Update(Vec3 *to, u8 flag, f32 a, f32 b);
};
u8 AresFireSmoke::Update(Vec3 *to, u8 flag, f32 a, f32 b) { return AresFireMote_Update(&wave, to, mesh, flag, a, b); }
