/* 801f38d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_apply_stick */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int x0; int x4; } Cnt;
typedef struct { Cnt *x0; float x4; float x8; } R;
typedef struct { char p[0x2a]; u8 f; } G;
extern char D_80358f58[];
extern G D_803a7ed0;
extern R *ActiveCharacters_GetPlayerStick(void *);
extern u8 LeashEye_apply_distance_input(void *, void *, void *, float, float);
extern u8 LeashEye_apply_turn_input(void *, void *, void *, float, float);
static inline u8 ok(Cnt *c) { return ((unsigned)c->x4 >> 31) ^ 1; }
int near__8LeashEyeFP1PPv(void *a, void *b, void *c) {
    R *r = ActiveCharacters_GetPlayerStick(D_80358f58);
    float x, y, a0, b0;
    u8 r1, r2;
    if (!ok(r->x0)) r->x0->x4++;
    a0 = r->x4;
    b0 = r->x8;
    x = a0;
    y = b0;
    if (D_803a7ed0.f & 1) y = -b0;
    if (D_803a7ed0.f & 2) x = -a0;
    r1 = LeashEye_apply_distance_input(a, b, c, x, 0.001f);
    r2 = LeashEye_apply_turn_input(a, b, c, y, 0.001f);
    return r1 || r2;
}
