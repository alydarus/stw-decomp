/* 80225e3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineGlow_Update */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } VX;
typedef struct { VX v[16]; u32 x100[16]; u8 col[16][4]; u8 x180[16]; } CH;
typedef struct { CH *ch; u16 x4; u16 off; } BUF;
typedef struct {
    u8 x0; char p1[7]; u32 x8, xc; int x10; u16 x14; char p16[2]; float x18, x1c;
    char p20[0x14]; float x34[2]; BUF *x3c[2];
} O;
typedef union { u32 i; float f; } U;
extern float sda_m7528;
extern float D_80339b84[];
static inline int rnd(float x) { return x >= 0.0f ? (int)(0.5f + x) : (int)(x - 0.5f); }
int ShrineGlow_Update(O *o) {
    u32 r = 0;
    U ua, ur;
    BUF *b;
    float *p;
    int i;
    o->x1c -= sda_m7528;
    switch (o->x10) {
    case 0:
        r = 100;
        if (o->x0) return 0;
        break;
    case 1:
        if (o->x1c >= 0.0f) {
            {
                float t = 1.0f - o->x1c / o->x18;
                r = o->x14 + (short)rnd(t * (200.0f - (float)o->x14));
            }
        } else {
            o->x8 = o->xc;
            o->x14 = 200;
            r = 200;
            o->x10 = 2;
            o->x18 = o->x1c = D_80339b84[o->x10];
        }
        break;
    case 2:
        if (o->x1c >= 0.0f) {
            {
                float t = 1.0f - o->x1c / o->x18;
                r = o->x14 + (short)rnd(t * (100.0f - (float)o->x14));
            }
        } else {
            o->x14 = 100;
            r = 100;
            o->x10 = 0;
            o->x18 = o->x1c = D_80339b84[o->x10];
        }
        break;
    }
    ua.i = rnd(0.9f * (float)r);
    ua.i |= ua.i << 16;
    ur.i = r;
    ur.i |= ur.i << 16;
    for (i = 0; i < 2; i++) {
        p = (float *)((char *)o->x34 + i * 4);
        b = o->x3c[i];
        if (i) {
            *p -= 1.0f;
            b->ch->v[b->off].w = ua.f;
        } else {
            *p += 1.0f;
            b->ch->v[b->off].w = ur.f;
        }
        *((u8 *)b->ch->x180 + b->off) = (u8)rnd(*p);
    }
    return 1;
}
