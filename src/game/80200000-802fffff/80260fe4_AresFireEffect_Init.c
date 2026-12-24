/* 80260fe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFireEffect_Init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; int xc; } T;
typedef struct { T *x0; u16 h4; u16 h6; } It;
typedef struct { char p[0x18]; It *x18; char p1c[4]; } Grp;
typedef struct { char p[8]; Grp *x8; } X;
typedef struct { char p[0x14]; u16 h14; char p16[0x30 - 0x16]; u16 h30; } Y;
typedef struct { It *p; char p4[2]; u8 b6; char p7[0x19]; } E;
typedef struct { char p[0x20]; E e[5]; char pc0[4]; u16 hc4; X *xc8; Y *xcc; } O;
extern u32 SpriteStore_AllocSprite(X *, u16);
static inline It *get(X *x, u32 h) { return &x->x8[h >> 16].x18[h & 0xffff]; }
void AresFireEffect_Init(O *o, u16 a, X *x, Y *y) {
    u16 id;
    int i;
    o->hc4 = a;
    o->xc8 = x;
    o->xcc = y;
    id = o->xcc->h14;
    for (i = 0; i < 4; i++) {
        o->e[i].p = get(x, SpriteStore_AllocSprite(x, id));
        o->e[i].b6 = 0;
        o->e[i].p->x0[o->e[i].p->h6].xc = -1;
    }
    for (i = 4; i < 5; i++) {
    o->e[i].p = get(x, SpriteStore_AllocSprite(x, o->xcc->h30));
    o->e[i].b6 = 0;
    o->e[i].p->x0[o->e[i].p->h6].xc = -1; }
}
