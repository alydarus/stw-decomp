/* 802701b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_FORMATION_AREA */
/* Members as in the Formation inside the entity (801efe60, include/formation_area.h); focus_id: 801d02e0; guard_wait_arg: 801d8478. */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef unsigned char u8;
typedef struct S { char p0[0xc]; V3 pos; char p18[0x20]; float reach_a, reach_b; int armed, mode, aim_mode, capacity; float heading; int focus_id, guard_wait_arg; } S;
typedef struct R { int x; } R;
extern void *sda_m7538;
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
extern char D_8033e328[];
extern float sda2_m2f38;
extern void Grid_DropPointToFloor(void *, V3 *);
extern void *Memory_Alloc(int, char *, char *, int, int);
extern R *Ent_FORMATION_AREA_ctor(void *, V3 *, float, float, int, int, int, int, float, int, u8);
R *EntLoad_FORMATION_AREA(void *a, S **pp) {
    S *s = *pp;
    V3 p;
    R *o;
    p.x = s->pos.x;
    p.y = s->pos.y;
    p.z = s->pos.z;
    Grid_DropPointToFloor(sda_m7538, &p);
    p.y = p.y + sda2_m2f38;
    o = (R *)Memory_Alloc(sizeof(Ent_FORMATION_AREA), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (o) o = Ent_FORMATION_AREA_ctor(o, &p, s->reach_a, s->reach_b, s->mode, s->aim_mode, s->guard_wait_arg, s->capacity, s->heading, s->focus_id, s->armed != 0);
    return o;
}
