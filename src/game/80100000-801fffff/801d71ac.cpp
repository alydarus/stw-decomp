/* 801d71ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d71ac */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Unit {
    char p0[0x14];
    char x14[0x21e];
    u8 team;    /* 0x232: bit number in the table at 0x8038ca98 */
};
struct Row {
    Unit *unit;
    void *x4;
    struct {
        u8 b0 : 1;
        u8 used : 1;
        u8 rest : 6;
    } f;
    char p9[3];
    void Set(void *p, int flag) {
        x4 = p;
        f.b0 = flag;
    }
};
struct Table {
    char p0[0xa4];
    Row *rows;
    char pa8[4];
    u32 count;
    bool Get(u32 i, Unit **unit) {
        if (!rows[i].f.used) return false;
        *unit = rows[i].unit;
        return true;
    }
};
extern "C" {
extern u32 D_8038ca98[];
u8 fn_80049ac4(Unit *, void *, void *, u8);
}
extern "C" int fn_801d71ac(Table *o, void *a, void *b, u8 c, u8 team, u32 skip) {
    for (u32 i = 0; i < o->count; i++) {
        if (i == skip) continue;
        Unit *u;
        if (o->Get(i, &u) && ((1 << u->team) & D_8038ca98[team]) && fn_80049ac4(u, b, u->x14, c)) {
            o->rows[i].Set(a, c);
            return 1;
        }
    }
    return 0;
}
