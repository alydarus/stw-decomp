/* 80225a1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineGlow_Init */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x18]; int x18; char q[0x20 - 0x1c]; } T;
typedef struct { char p[8]; T *x8; } B;
typedef struct { char p[0x14]; u16 h14; } C;
typedef struct {
    char p[0x2c]; int x2c; u16 h30[2]; char q[0x3c - 0x34]; int x3c[2]; B *x44;
    float x48, x4c, x50, x54, x58, x5c, x60, x64, x68, x6c, x70; C *x74;
} O;
typedef struct { float x, y, z; } V3;
extern u32 SpriteStore_AllocSprite(B *, u16);
void ShrineGlow_Init(O *o, int a, B *b, C *c) {
    u16 h;
    u32 i;
    float u;
    float dd[4];
    V3 *v = (V3 *)dd;
    o->x2c = a;
    o->x74 = c;
    o->x44 = b;
    h = o->x74->h14;
    for (i = 0; i < 2; i++) {
        u32 r = SpriteStore_AllocSprite(o->x44, h);
        o->h30[i] = r;
        o->x3c[i] = o->x44->x8[(r & 0xffff) >> 16].x18 + (r & 0xffff) * 8;
    }
    v->z = 40000.0f;
    v->y = 48400.0f;
    v->x = 1.0f;
    o->x68 = v->x;
    o->x6c = v->y;
    o->x70 = v->z;
    o->x48 = 0.0f;
    o->x4c = 0.0f;
    o->x50 = 0.0f;
    o->x54 = u;
    o->x58 = 0.0f;
    o->x5c = 0.0f;
    o->x60 = 0.0f;
}
