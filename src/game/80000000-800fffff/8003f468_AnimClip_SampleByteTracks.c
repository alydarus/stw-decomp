/* 8003f468 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimClip_SampleByteTracks */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { unsigned off; unsigned x; } E;
typedef struct { unsigned n; E *src; float *dst; } S;
float *AnimClip_SampleByteTracks(const S *s, float x) {
    unsigned k;
    float fr;
    unsigned i;
    k = (int)(x / 0.05f);
    fr = (x - 0.05f * (float)k) / 0.05f;
    for (i = 0; i < s->n; i++) {
        float a = ((u8 *)(k + s->src[i].off))[0] / 255.0f;
        float b = ((u8 *)(k + s->src[i].off))[1] / 255.0f;
        s->dst[i] = a + fr * (b - a);
    }
    return s->dst;
}
