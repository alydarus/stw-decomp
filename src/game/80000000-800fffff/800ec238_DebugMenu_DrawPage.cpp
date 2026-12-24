/* DebugMenu_DrawPage @ 800ec238  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Written from the binary. Menu list redraw: for groups 1..23 of the range table 0x80322ae0 (12-byte entries: own
 * slot, first and end item), a group is marked when any of its items is marked (+0x28 flags); then every item of the
 * current group (+0x78c) is drawn from the start position (+0x10) one step (+0x8) lower each time, in the marked (+4)
 * or normal (+0) colour, brightened by half for the selected item (+0x788), when its name in the 64-byte name table
 * 0x8031d160 is not empty; the text handle goes to +0x1f0. The DOL copies the position as four floats and the colour
 * as four bytes. V4 has a member-wise copy constructor (the float copy needs it; the Xbox build has the V4 copy
 * operation out of line at 0x1ad6f0); C4's implicit copy is already member-wise in C++.
 * Font_PrintText is declared as in the draft of its own context file (80077eb8.md); its first argument is the text object held at 0x80361bf8 + 0xc. 800ebffc initializes 0x166 flags and
 * handles and the 24 saved page selections between them. */
/* 800e9d48 defines Page and DebugMenu.item/page/changed. 800ec1a8 releases the handles returned by 80077eb8, which takes position, size, colour and scale. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};

struct C4 {
    u8 r, g, b, a;
};

struct T_80077eb8;
struct T_80361bf8 { u8 pad0[0xc]; T_80077eb8 *face; };
struct Page { int title, first, end; };

struct DebugMenu {
    C4 normal;
    C4 marked;
    f32 step;
    f32 scale;
    V4 pos;
    u32 size[2];
    u8 changed[0x166];
    u32 saved[24];
    int handles[0x166];
    int item;
    int page;
};

extern "C" {
extern Page D_80322ae0[];
extern T_80361bf8 D_80361bf8;
extern char D_8031d160[][64];
int Font_PrintText(T_80077eb8 *o, char *str, V4 *pos, u32 *size, C4 *col, int align, u32 gap, float scale, float f2);
void DebugMenu_DrawPage(DebugMenu *menu);
}

void DebugMenu_DrawPage(DebugMenu *menu) {
    Page *r;
    u32 i;
    for (i = 1; i < 24; i++) {
        u8 on = 0;
        u32 k;
        r = &D_80322ae0[i];
        for (k = r->first; k < r->end; k++) {
            if (menu->changed[k]) {
                on = 1;
            }
        }
        menu->changed[r->title] = on;
    }
    V4 pos(menu->pos);
    for (int j = D_80322ae0[menu->page].first; j < D_80322ae0[menu->page].end; j++) {
        C4 c;
        if (menu->changed[j]) {
            c = menu->marked;
        } else {
            c = menu->normal;
        }
        if (j == menu->item) {
            c.r += c.r / 2;
            c.b += c.b / 2;
            c.g += c.g / 2;
        }
        if (D_8031d160[j][0]) {
            menu->handles[j] = Font_PrintText(D_80361bf8.face, D_8031d160[j], &pos, menu->size, &c, 0, 2, menu->scale, 0.0f);
        }
        pos.y += menu->step;
    }
}
