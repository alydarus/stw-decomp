/* 80225e3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineGlow_Update */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } VX;
typedef struct { VX v[16]; u32 uv[16]; u8 col[16][4]; u8 angle[16]; } CH;
typedef struct { CH *ch; u16 x4; u16 first; } BUF;
typedef struct {
    u8 ending; char p1[7]; u32 strength, next_strength; int state; u16 start_size; char p16[2]; float duration, time_left;
    char p20[0x14]; float spin[2]; BUF *slot[2];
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
    o->time_left -= sda_m7528;
    switch (o->state) {
    case 0:
        r = 100;
        if (o->ending) return 0;
        break;
    case 1:
        if (o->time_left >= 0.0f) {
            {
                float t = 1.0f - o->time_left / o->duration;
                r = o->start_size + (short)rnd(t * (200.0f - (float)o->start_size));
            }
        } else {
            o->strength = o->next_strength;
            o->start_size = 200;
            r = 200;
            o->state = 2;
            o->duration = o->time_left = D_80339b84[o->state];
        }
        break;
    case 2:
        if (o->time_left >= 0.0f) {
            {
                float t = 1.0f - o->time_left / o->duration;
                r = o->start_size + (short)rnd(t * (100.0f - (float)o->start_size));
            }
        } else {
            o->start_size = 100;
            r = 100;
            o->state = 0;
            o->duration = o->time_left = D_80339b84[o->state];
        }
        break;
    }
    ua.i = rnd(0.9f * (float)r);
    ua.i |= ua.i << 16;
    ur.i = r;
    ur.i |= ur.i << 16;
    for (i = 0; i < 2; i++) {
        p = (float *)((char *)o->spin + i * 4);
        b = o->slot[i];
        if (i) {
            *p -= 1.0f;
            b->ch->v[b->first].w = ua.f;
        } else {
            *p += 1.0f;
            b->ch->v[b->first].w = ur.f;
        }
        *((u8 *)b->ch->angle + b->first) = (u8)rnd(*p);
    }
    return 1;
}
