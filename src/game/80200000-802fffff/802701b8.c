/* 802701b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V3 { float x, y, z; } V3;
typedef struct S { char p0[0xc]; V3 pos; char p18[0x20]; float x38, x3c; int x40, x44, x48, x4c; float x50; int x54, x58; } S;
typedef struct R { int x; } R;
extern void *sda_m7538;
extern char D_8030daf8[];
extern char D_8033e328[];
extern float sda2_m2f38;
extern void Grid_DropPointToFloor(void *, V3 *);
extern void *fn_80268b30(int, char *, char *, int, int);
extern R *fn_80272e48(void *, V3 *, float, float, int, int, int, int, float, int, u8);
R *fn_802701b8(void *a, S **pp) {
    S *s = *pp;
    V3 p;
    R *o;
    p.x = s->pos.x;
    p.y = s->pos.y;
    p.z = s->pos.z;
    Grid_DropPointToFloor(sda_m7538, &p);
    p.y = p.y + sda2_m2f38;
    o = (R *)fn_80268b30(0xa8, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (o) o = fn_80272e48(o, &p, s->x38, s->x3c, s->x44, s->x48, s->x58, s->x4c, s->x50, s->x54, s->x40 != 0);
    return o;
}
