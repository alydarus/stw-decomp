/* Path_FindArea @ 8008c704  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra; starting draft: upstream context best clean draft); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008c868 sets the height at +0x78. 8008ab1c adds it to the contact position.
 * World coordinates select one of 40 by 40 cells. The collision output is 0x20 bytes, with a signed halfword at +0x1a.
 * The input position is a three-float prefix.
 * The caller 80089d40 declares mutable pointers. GC reads both inputs at 8008c70c/14/2c/4c before the store at 8008c750; both const pointees reproduce that schedule.
 * The 16-byte local starts at sp+8, the output at sp+0x18 (8008c73c/54). The callee reads xyz at 800b74dc/f4 and 800b750c through its published const V3 *.
 * D_80478748 is void * as in 801283a0; the hit has a final word at +0x1c (800b77c4) and its signed result is read at 8008c7ac.  */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
};

struct V4_8008c704 : V3 {
    f32 w;
    V4_8008c704() {}
    V4_8008c704(f32 vx, f32 vy, f32 vz) {
        x = vx;
        y = vy;
        z = vz;
    }
};

struct Cell { char p[0x98]; char x98[0x110 - 0x98]; };
struct Grid { Cell cells[40][40]; };

struct Hit_8008c704 {
    V4_8008c704 x0;
    V4_8008c704 *x10;
    f32 x14;
    s16 x18;
    s16 x1a;
    int x1c;
};

struct G_8038f4f4 {
    char p[0x13904];
    u16 x13904;
    char p13906[0x1390c - 0x13906];
    u16 x1390c;
};

struct Path {
    char p[0x78];
    f32 height;
};

extern "C" {
extern G_8038f4f4 D_8038f4f4;
extern void *D_80478748;
u8 HullSet_FindContaining(Cell *, const V3 *, Hit_8008c704 *, int, f32);
}

static inline void x19080(f32 x, f32 z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}

extern "C" s16 Path_FindArea(const Path *o, const V3 *p) {
    D_8038f4f4.x13904++;
    V4_8008c704 v(p->x, p->y - (o->height + 0.5f), p->z);
    u32 ix;
    u32 iz;
    x19080(v.x, v.z, &ix, &iz);
    Hit_8008c704 h;
    if (HullSet_FindContaining(&static_cast<Grid *>(D_80478748)->cells[ix][iz], &v, &h, 3, 0.0f)) {
        return h.x1a;
    }
    return -1;
}
