/* 80149514 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_AddMotherHead */
/* ORIGINAL READS UNSET VALUE: f31 at 801495b0: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p21[0x1bc - 0x21]; V4 v1bc; char p1cc[0x20c - 0x1cc]; u8 b20c; char p20d[0x2bc - 0x20d]; float f2bc, f2c0, f2c4; char p2c8[0x2d3 - 0x2c8]; u8 b2d3; char p2d4[7]; u8 b2db; char p2dc[7]; u8 b2e3; u8 b2e4[0x24]; Character *mother_head; char p30c[0x1c]; void *mother_head_entity; char p32c[0x20]; void *mother_entity; Character *mother; } O;

extern void HydraHeads_ResetHeadGoal(O *, int);
int HydraHeads_AddMotherHead(O *o, Character *e, void *a) {
    float w;
    o->mother_entity = a;
    o->mother = e;
    o->mother_head = e;
    o->mother_head_entity = a;
    o->b2e4[o->b20c] = 4;
    o->v1bc.x = e->pos.x;
    o->v1bc.y = e->pos.y;
    o->v1bc.z = e->pos.z;
    o->v1bc.w = e->pos.w;
    HydraHeads_ResetHeadGoal(o, 7);
    o->b2e3 = 0;
    o->f2bc = (0.0f);
    o->f2c0 = (0.0f);
    o->f2c4 = (0.0f);
    o->b2d3 = 1;
    o->b2db = 1;
    e->gravity.x = (0.0f);
    e->gravity.y = (0.0f);
    e->gravity.z = (0.0f);
    e->gravity.w = w;
    o->b = 0;
    o->c = 0;
    return 7;
}
