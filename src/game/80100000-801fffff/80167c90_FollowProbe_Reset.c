/* FollowProbe_Reset @ 80167c90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325124. */
#include "match/ctx.h"

typedef struct {
    char p0[0x4];
    f32 x4;
    f32 x8;
    f32 xc;
    char p10[0x10];
    int x20;
    int x24;
    int x28;
    int x2c;
    int x30;
    char p34[0x30];
    int x64;
    f32 x68;
    u8 x6c;
    u8 x6d;
    u8 x6e;
    u8 x6f;
    f32 x70;
    f32 x74;
    f32 x78;
    char p7c[0x34];
    f32 xb0;
    s16 xb4;
} Object_80167c90;

void FollowProbe_Reset(Object_80167c90 *p) {
    p->x20 = 1;
    p->x24 = 1;
    p->x28 = 0;
    p->x2c = 0;
    p->x30 = 0;
    p->x64 = 0;
    p->x68 = 0.0f;
    p->x6c = 0;
    p->x6d = 0;
    p->x6e = 1;
    p->x6f = 0;
    p->xb0 = 0.0f;
    p->x70 = 0.0f;
    p->x74 = 0.0f;
    p->x78 = 0.0f;
    p->xb4 = -1;
    p->x4 = 0.0f;
    p->x8 = -0.85f;
    p->xc = 0.0f;
}
