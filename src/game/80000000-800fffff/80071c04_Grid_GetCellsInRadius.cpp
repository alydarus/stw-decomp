/* Grid_GetCellsInRadius @ 80071c04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, based on the public context draft; review edits by GPT-6.3 Astra) */
/* Shape from the Xbox partner 0xd79d0 (same constants and loop): lo = *p - V(r, 0, r), hi = *p + V(r, 0, r)
   (ctor 0x1ad190, operator- 0x1ad760, operator+ 0x1ad720 called on p, members returning a new vector); lo.x/lo.z
   clamped to -319 and hi.x/hi.z to 319; the cell indexes of both corners from the Xbox out-of-line helper 0x19080
   (inline here); *cnt = 0 after them, as the Xbox does; then every cell of the rectangle is appended.
   Symbol and declaration as in the published callers 801283a0 and 801ca6f4 (catalogue name Grid_GetCellsInRadius):
   Grid_GetCellsInRadius(void *, const P_80071c04 *, f32, S_80071c04 **, s32, u8 *).
   Vector width: 16 bytes, as P_80071c04 in those callers. The Xbox frame is 16-aligned (and esp, -16) and its lo/hi
   temporaries sit 16 bytes apart (lo.x/lo.z at +0x20/+0x28, hi.x/hi.z at +0x30/+0x38); the 3-float ctor leaves w
   alone and nothing here reads it. Only +0 and +8 of *p are read here (80071c04/80071c08).
   Grid: 40 x 40 cells of 0x110 bytes (mulli 0x2a80 at 80071ca4, 0x110 at 80071cd8; D_80478748, see 80042258); +0x100 is
   the cell's list head read by 801283a0.
   Original unchecked write: GC 80071ce8..80071d08 appends out[*cnt] with no capacity test, overwriting
   the incoming max in r6 at 80071cb0. Xbox 0xd7ae0..e6 does the same and never reads [ebp+0x14].
   No guard added. An overflow is possible if the caller supplies too little space.
   All 13 GC call sites, radius / capacity: 800550b8 25/25, 80128728 12/9, 8017bc78 2/9, 801caabc,
   801cafd0 and 801cb444 5.5/9, 801ef328 15/9, 80284550 8/9, 800720b8 25/25 via 8002c1ac,
   80071f2c 10/25 via 80285d20, 80071d74 interpolated/25 via 8020f6d0..8020f714,
   80065fb8 variable/9 (eight direct calls to 80065f54, including 15.9 at 800e01cc).
   80065ba8 variable/9 includes a level descriptor radius (80231748/54, 802317d8/e8, 80065898, 80065988).
   No code-side bound has been established for that input. */
#include "match/ctx.h"

struct P_80071c04 {
    f32 x, y, z, w;
    P_80071c04() {}
    P_80071c04(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    P_80071c04 operator+(const P_80071c04 &o) const { return P_80071c04(x + o.x, y + o.y, z + o.z); }
    P_80071c04 operator-(const P_80071c04 &o) const { return P_80071c04(x - o.x, y - o.y, z - o.z); }
};

struct S_80071c04 {
    u8 pad0[0x100];
    void *x100;
    u8 pad104[0x110 - 0x104];
};

struct Grid_80071c04 {
    S_80071c04 cells[40][40];
};

static inline void cell_of(f32 x, f32 z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}

extern "C" void Grid_GetCellsInRadius(void *grid, const P_80071c04 *p, f32 r, S_80071c04 **out, s32 max, u8 *cnt) {
    Grid_80071c04 *g = static_cast<Grid_80071c04 *>(grid);
    P_80071c04 lo = *p - P_80071c04(r, 0.0f, r);
    P_80071c04 hi = *p + P_80071c04(r, 0.0f, r);
    if (lo.x < -319.0f) lo.x = -319.0f;
    if (lo.z < -319.0f) lo.z = -319.0f;
    if (hi.x > 319.0f) hi.x = 319.0f;
    if (hi.z > 319.0f) hi.z = 319.0f;
    u32 ix0, iz0, ix1, iz1;
    cell_of(lo.x, lo.z, &ix0, &iz0);
    cell_of(hi.x, hi.z, &ix1, &iz1);
    *cnt = 0;
    for (u32 i = ix0; i <= ix1; i++) {
        for (u32 j = iz0; j <= iz1; j++) {
            out[*cnt] = &g->cells[i][j];
            (*cnt)++;
        }
    }
}
