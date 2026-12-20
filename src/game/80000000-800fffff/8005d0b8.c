/* 8005d0b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005d0b8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } B;
typedef struct { char p[0x14]; V4 v; char p24[0x232 - 0x24]; u8 b232; B b233; } P;
typedef struct { V4 v; u8 b10; u8 b11; u8 b12; u8 b13; char p14[0x23 - 0x14]; u8 b23; char p24[0x60 - 0x24]; } E;
typedef struct { P **x0; char p4[0xc]; u32 x10; char p14[0x4cc - 0x14]; E *x4cc; } O;
void fn_8005d0b8(O *o) {
    u32 i;
    for (i = 0; i < o->x10; i++) {
        P *p = o->x0[i];
        E *e = &o->x4cc[i];
        e->v.x = p->v.x;
        e->v.y = p->v.y;
        e->v.z = p->v.z;
        e->v.w = p->v.w;
        o->x4cc[i].b10 = o->x0[i]->b233.b != 0;
        o->x4cc[i].b11 = o->x0[i]->b233.a != 0;
        o->x4cc[i].b12 = o->x0[i]->b233.c != 0;
        o->x4cc[i].b13 = o->x0[i]->b232;
        o->x4cc[i].b23 = 0;
    }
}
