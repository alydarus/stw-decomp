/* 800cb170 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_InitIcons */
#include "match/sprite_block.h"
typedef struct { SpriteSlot *e; } T;
typedef struct { SpriteSlot *p; int idx; } S;
typedef struct { short x, y; } S2;
typedef struct { char pad[0xc]; S2 m; } G;
extern G D_8038d1b4;
extern const float sda2_m67e8 = -40.0f;
typedef struct {
    char p0[8]; S s8;
    char p10[0x44 - 0x10]; char power_bar[0x8c - 0x44]; S s8c;
    char p94[0x1dc - 0x94]; S s1dc;
    char p1e4[0x32c - 0x1e4]; S s32c;
    char p334[0x47c - 0x334]; S s47c;
    char p484[0x5cc - 0x484]; S s5cc;
    char p5d4[0x71c - 0x5d4]; S s71c;
} O;
void PowerBars_InitCells(void *a, T *t, int idx, unsigned int n, S2 c, float f);
static inline void setS(S *s, T *t, int idx, unsigned int n) {
    s->idx = n;
    s->p = &t->e[idx];
    *SpriteAngleAt(s->p, s->idx) = 0;
    SpriteSetColour(s->p, s->idx, 0x80, 0x80, 0x80, 0x80);
}
#define ADV(n, idx) n++; while (n >= 16) { idx++; n -= 16; }
void HealthBars_InitIcons(O *o, T *t, int idx, unsigned int n) {
    S2 c;
    setS(&o->s71c, t, idx, n); ADV(n, idx)
    setS(&o->s8c, t, idx, n); ADV(n, idx)
    setS(&o->s1dc, t, idx, n); ADV(n, idx)
    setS(&o->s32c, t, idx, n); ADV(n, idx)
    setS(&o->s47c, t, idx, n); ADV(n, idx)
    setS(&o->s5cc, t, idx, n); ADV(n, idx)
    setS(&o->s8, t, idx, n); ADV(n, idx)
    c = D_8038d1b4.m;
    c.x -= 100;
    c.y -= 45;
    PowerBars_InitCells(o->power_bar, t, idx, n, c, sda2_m67e8);
    n += 6;
    while (n >= 16) { idx++; n -= 16; }
}
