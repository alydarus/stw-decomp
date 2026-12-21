/* 800d32cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d32cc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d2e10 creates the same Menu nameText at +0x28 from names[*current] and half the width. 800d32cc and 800d3418 wrap the index at count. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
struct Size { u32 w; int h; };
struct Globals { char p[0x3ee0]; int x3ee0; };
struct Text { char p[0xc]; int xc; };
struct Menu {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual u32 width();
    V3 pos;
    char p10[0x24 - 0x10];
    int *names;
    int nameText;
    u8 count;
    char p2d[3];
    u8 *current;
};
extern "C" Globals D_8035b330;
extern "C" Text D_80361bf8;
extern "C" void fn_80159cc4(int);
extern "C" void fn_800765fc(Text *, int, int);
extern "C" int fn_80077eb8(int, int, V4 *, Size *, int *, int, int, float, float);
extern "C" void fn_800d32cc(Menu *o);
void fn_800d32cc(Menu *o) {
    int col;
    if (*o->current != 0) {
        (*o->current)--;
        fn_80159cc4(0x5c);
    } else {
        fn_80159cc4(0x5b);
        *o->current = o->count - 1;
    }
    Size size = { 0, 100 };
    V4 p;
    size.w = o->width() >> 1;
    col = D_8035b330.x3ee0;
    fn_800765fc(&D_80361bf8, o->nameText, 0);
    p.x = o->pos.x;
    p.y = o->pos.y;
    p.z = o->pos.z;
    p.x = p.x + (float)(o->width() >> 1);
    o->nameText = fn_80077eb8(D_80361bf8.xc, o->names[*o->current], &p, &size, &col, 0, 2, 16.0f, 0.0f);
}
