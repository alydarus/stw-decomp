/* 801c0a20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c0a20 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { int w[16]; } Blk;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[6]; u16 h6; char p8[0x14 - 8]; V4 v14; char p24[0x18c - 0x24]; Blk *x18c; } E;
typedef struct { char p[0x18]; int x18; char p1c[0x34 - 0x1c]; int x34; int x38; } B;
typedef struct { Blk m0; V4 v40; int x50; int x54; E *x58; unsigned x5c; int x60; char p64[0x9c - 0x64]; u8 b9c; char p9d[0x9ac - 0x9d]; int x9ac; int x9b0; int x9b4; int x9b8; int x9bc; int x9c0; int x9c4; char p9c8[4]; int x9cc; } O;
extern char sda_m6630;
extern void fn_801c1e24(E **);
extern int fn_80206140(char *, int, int);
static inline u8 valid(O *o) {
    fn_801c1e24(&o->x58);
    if (o->x58 == 0) return 0;
    if (o->x5c != o->x58->h6) { o->x58 = 0; return 0; }
    return 1;
}

void fn_801c0a20(O *o, const B *b, int c) {
    int hi;
    if (valid(o)) {
        E *e;
        o->m0 = o->x58->x18c[o->x60];
        e = o->x58;
        o->v40.x = e->v14.x;
        o->v40.y = e->v14.y;
        o->v40.z = e->v14.z;
        o->v40.w = e->v14.w;
    }
    o->x9cc = c;
    hi = b->x38;
    o->b9c = 0;

    o->x9c0 = o->x9c4 = b->x18;
    if (hi != 0) {
        o->x9b4 = o->x9b8 = fn_80206140(&sda_m6630, b->x34, hi);
    } else {
        o->x9b4 = o->x9b8 = 0;
    }
    o->x9ac = o->x9b0 = o->x9bc = 0;
    o->x54 = -1;
}
