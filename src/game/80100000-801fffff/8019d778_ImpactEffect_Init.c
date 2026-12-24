/* 8019d778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ImpactEffect_Init */
/* ORIGINAL READS UNSET VALUE: f31 at 8019d85c: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x18]; char *x18; char q[0x20 - 0x1c]; } T;
typedef struct { char p[8]; T *x8; } B;
typedef struct { char p[0x14]; u16 h14; } C;
typedef struct { char p[4]; u16 h4; } H;
typedef struct {
    char p[0x28]; int x28; int x2c; int x30; char p34[0x44 - 0x34]; int x44; u16 h48[16]; char p68[0x368 - 0x68]; H *x368[16]; B *x3a8;
    float x3ac, x3b0, x3b4, x3b8, x3bc, x3c0, x3c4, x3c8, x3cc, x3d0, x3d4; C *x3d8;
} O;
typedef struct { float x, y, z; } V3;
extern u32 SpriteStore_AllocSprite(B *, int);
void ImpactEffect_Init(O *o, int a, B *b, C *c) {
    u16 h;
    u32 i;
    float u;
    float dd[4];
    V3 *v = (V3 *)dd;
    o->x30 = a;
    o->x3d8 = c;
    o->x3a8 = b;
    o->x44 = 0x10;
    h = o->x3d8->h14;
    for (i = 0; i < 16; i++) {
        u32 r = SpriteStore_AllocSprite(o->x3a8, h);
        o->h48[i] = r;
        o->x368[i] = (H *)(o->x3a8->x8[(r & 0xffff) >> 16].x18 + (r & 0xffff) * 8);
    }
    o->x28 = o->x368[0]->h4;
    o->x2c = o->x368[--i]->h4;
    v->z = 40000.0f;
    v->y = 48400.0f;
    v->x = 1.0f;
    o->x3cc = v->x;
    o->x3d0 = v->y;
    o->x3d4 = v->z;
    o->x3ac = 0.0f;
    o->x3b0 = 0.0f;
    o->x3b4 = 0.0f;
    o->x3b8 = u;
    o->x3bc = 0.0f;
    o->x3c0 = 0.0f;
    o->x3c4 = 0.0f;
}
