/* 801a2110 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupTrail_Init */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 r, g, b, a; } C;
typedef struct { char p[0x100]; C col[1]; } Buf;
typedef struct { Buf *x0; u16 h4; u16 h6; } T;
typedef struct { char p[0x18]; char *x18; char q[0x20 - 0x1c]; } E;
typedef struct { char p[8]; E *x8; } B;
typedef struct { char p[0x14]; u16 h14; } Cc;
typedef struct { B *x0; int x4; int x8; u16 h[64]; char p[0xcc - 0x8c]; T *t[64]; char q[0x1dc - 0x1cc]; void *followed; } O;
extern void SpriteSheet_GetFrameRect(void *, int, C *);
extern u32 SpriteStore_AllocSprite(B *, u16);
void PickupTrail_Init(O *o, int a, B *b, Cc *c) {
    C col;
    u16 h;
    u32 i;
    o->x0 = b;
    o->x4 = a;
    o->followed = 0;
    o->x8 = 0;
    col.r = 0;
    col.g = 0;
    col.b = 0xff;
    col.a = 0xff;
    SpriteSheet_GetFrameRect(c, 1, &col);
    h = c->h14;
    for (i = 0; i < 64; i++) {
        u32 r = SpriteStore_AllocSprite(b, h);
        o->h[i] = r;
        o->t[i] = (T *)(b->x8[(r & 0xffff) >> 16].x18 + (r & 0xffff) * 8);
        {
            T *t = o->t[i];
            u16 k = t->h6;
            Buf *bf = t->x0;{ __typeof__(&bf->col[k]) vc39 = &bf->col[k]; 
            (*vc39).r = col.r;
            (*vc39).g = col.g;
            bf->col[k].b = col.b;
            bf->col[k].a = col.a;
        }}
    }
}
