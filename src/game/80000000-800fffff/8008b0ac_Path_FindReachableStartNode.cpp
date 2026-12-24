/* 8008b0ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_FindReachableStartNode */
//CPP
#include "match/ctx.h"

/* Walks the candidate list, sorted by distance, and returns the first one for which the trace 80060904 returns 0; every
   trace takes its cost from the budget. d is a V4 whose w stays unused: 800491e8 passes V4 too, and the frame (0x90) has
   room for it. The distance limit is read into a variable before the loop: the DOL loads it first (0x8008b118) and
   keeps it in the lowest saved float register (f28). */
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) { x = a; y = b; z = c; }
};
struct V4 { float x, y, z, w; void set(float a, float b, float c) { x = a; y = b; z = c; } };
struct T { u16 id; char p2[2]; float x4; };
struct P { V4 v; V4 x10; };
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O { char p0[0x76]; F8 x76; };
struct DD { char p0[0x13904]; u16 x3904; };
extern "C" {
extern u32 sda_m734c;
extern T *sda_m7354;
extern P *sda_m733c;
extern void *sda_m7538;
extern DD D_8038f4f4;
extern const float sda2_m6d50; /* 10000.0f */
u8 Grid_RayBlockedBothSides(void *, V4 *, V4 *, float, int *);
int Path_FindReachableStartNode(O *o, V4 *p, int u, int *budget, float r, short unused);
}
int Path_FindReachableStartNode(O *o, V4 *p, int u, int *budget, float r, short unused) {
    if (sda_m734c && o->x76.b5) return sda_m7354->id;
    float lim = sda2_m6d50;
    V3 from(p->x, p->y, p->z);
    for (u32 i = 0; i < sda_m734c; i++) {
        T *t = &sda_m7354[i];
        if (t->x4 > lim) break;
        P *q = &sda_m733c[t->id];
        int cost = 0;
        V4 d;
        d.set(q->v.x - from.x, q->v.y - from.y, q->v.z - from.z);
        if (!Grid_RayBlockedBothSides(sda_m7538, p, &d, r, &cost)) {
            *budget -= cost;
            D_8038f4f4.x3904 += cost;
            return sda_m7354[i].id;
        }
        *budget -= cost;
        D_8038f4f4.x3904 += cost;
    }
    return -1;
}
