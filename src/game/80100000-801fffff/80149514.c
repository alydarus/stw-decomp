/* 80149514 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80149514 */
/* ORIGINAL READS UNSET VALUE: f31 at 801495b0: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; V4 v14; char p24[0x10]; V4 v34; } E;
typedef struct { char p[0x20]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p21[0x1bc - 0x21]; V4 v1bc; char p1cc[0x20c - 0x1cc]; u8 b20c; char p20d[0x2bc - 0x20d]; float f2bc, f2c0, f2c4; char p2c8[0x2d3 - 0x2c8]; u8 b2d3; char p2d4[7]; u8 b2db; char p2dc[7]; u8 b2e3; u8 b2e4[0x24]; E *x308; char p30c[0x1c]; int x328; char p32c[0x20]; int x34c; E *x350; } O;

extern void fn_8014b03c(O *, int);
int fn_80149514(O *o, E *e, int a) {
    float w;
    o->x34c = a;
    o->x350 = e;
    o->x308 = e;
    o->x328 = a;
    o->b2e4[o->b20c] = 4;
    o->v1bc.x = e->v14.x;
    o->v1bc.y = e->v14.y;
    o->v1bc.z = e->v14.z;
    o->v1bc.w = e->v14.w;
    fn_8014b03c(o, 7);
    o->b2e3 = 0;
    o->f2bc = (0.0f);
    o->f2c0 = (0.0f);
    o->f2c4 = (0.0f);
    o->b2d3 = 1;
    o->b2db = 1;
    e->v34.x = (0.0f);
    e->v34.y = (0.0f);
    e->v34.z = (0.0f);
    e->v34.w = w;
    o->b = 0;
    o->c = 0;
    return 7;
}
