/* fn_800ec238 @ 800ec238  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. Menu list redraw: for groups 1..23 of the range table 0x80322ae0 (12-byte entries: own
 * slot, first and end item), a group is marked when any of its items is marked (+0x28 flags); then every item of the
 * current group (+0x78c) is drawn from the start position (+0x10) one step (+0x8) lower each time, in the marked (+4)
 * or normal (+0) colour, brightened by half for the selected item (+0x788), when its name in the 64-byte name table
 * 0x8031d160 is not empty; the text handle goes to +0x1f0. The DOL copies the position as four floats and the colour
 * as four bytes. V4 has a member-wise copy constructor (the float copy needs it; the Xbox build has the V4 copy
 * operation out of line at 0x1ad6f0); C4's implicit copy is already member-wise in C++.
 * FUN_80077eb8 is declared as in the draft of its own context file (80077eb8.md); its first argument is the text object held at 0x80361bf8 + 0xc. Array sizes come from
 * the gaps between the fields. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};

struct C4 {
    u8 r, g, b, a;
};

struct T_80077eb8;
struct T_80361bf8 { u8 pad0[0xc]; T_80077eb8 *xc; };
struct T_80322ae0 { int x0, x4, x8; };

struct O {
    C4 x0;
    C4 x4;
    f32 x8;
    f32 xc;
    V4 x10;
    u32 x20[2];
    u8 x28[0x1f0 - 0x28];
    int x1f0[(0x788 - 0x1f0) / 4];
    int x788;
    int x78c;
};

extern "C" {
extern T_80322ae0 D_80322ae0[];
extern T_80361bf8 D_80361bf8;
extern char D_8031d160[][64];
int FUN_80077eb8(T_80077eb8 *o, char *str, V4 *pos, u32 *size, C4 *col, int align, u32 gap, float scale, float f2);
void fn_800ec238(O *o);
}

void fn_800ec238(O *o) {
    T_80322ae0 *r;
    u32 i;
    for (i = 1; i < 24; i++) {
        u8 on = 0;
        u32 k;
        r = &D_80322ae0[i];
        for (k = r->x4; k < r->x8; k++) {
            if (o->x28[k]) {
                on = 1;
            }
        }
        o->x28[r->x0] = on;
    }
    V4 pos(o->x10);
    for (int j = D_80322ae0[o->x78c].x4; j < D_80322ae0[o->x78c].x8; j++) {
        C4 c;
        if (o->x28[j]) {
            c = o->x4;
        } else {
            c = o->x0;
        }
        if (j == o->x788) {
            c.r += c.r / 2;
            c.b += c.b / 2;
            c.g += c.g / 2;
        }
        if (D_8031d160[j][0]) {
            o->x1f0[j] = FUN_80077eb8(D_80361bf8.xc, D_8031d160[j], &pos, o->x20, &c, 0, 2, o->xc, 0.0f);
        }
        pos.y += o->x8;
    }
}
