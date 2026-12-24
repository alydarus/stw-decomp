/* 80036db8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_UseBallista_ctor */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { int a, b, c; struct F8 f; char p[3]; } C16;
typedef struct {
    char *vt; s16 x4; s16 x6; int x8; int xc; s16 x10; struct F8 f12; char p13; int x14; int x18; struct F8 f1c; char p1d[3];
    int x20, x24, x28; int x2c[6]; s16 x44[6]; int x50; char *x54; char p58[4]; void *x5c; char p60[4]; int x64; char p68[8]; int x70, x74;
    char p78[0x90 - 0x78]; float x90, x94; u8 x98, x99; char p9a[0xb4 - 0x9a]; float xb4; char pb8[4]; float xbc, xc0, xc4;
    int xc8; C16 c[3]; int xfc; float x100;
} O;
extern char D_80314708[], D_80316cf0[], D_80311d24[], D_803145bc[], D_80312684[], D_80312510[];
static inline void ct(O *o, void *a, int z) {
    s8 i;
    o->vt = D_80314708;
    o->vt = D_80316cf0;
    o->x4 = z;
    o->x6 = z;
    o->x8 = z;
    o->xc = z;
    o->x10 = z;
    o->f12.a0 = 1;
    o->f12.a1 = 1;
    o->vt = D_80311d24;
    o->x18 = 0x41;
    o->f1c.a0 = 1;
    o->f1c.a2 = z;
    o->vt = D_803145bc;
    o->x20 = z;
    o->x24 = z;
    o->x28 = z;
    o->x14 = z;
    o->x50 = z;
    for (i = z; i < 6; i++) {
        o->x2c[i] = 1;
        o->x44[i] = z;
    }
    o->x54 = D_80312684;
    o->vt = D_80312510;
    o->x54 = D_80312510 + 0x14c;
    o->xb4 = 0.009999999776482582f;
    o->x98 = 0;
    o->x99 = 0;
    o->xbc = 0.0f;
    o->xc0 = 0.0f;
    o->xc4 = 0.8999999761581421f;
    o->xc8 = 0;
    o->c[0].a = 0;
    o->c[0].b = 0;
    o->c[0].c = 0;
    o->c[0].f.a0 = 0;
    o->c[1].a = 0;
    o->c[1].b = 0;
    o->c[1].c = 0;
    o->c[1].f.a0 = 0;
    o->c[2].a = 0;
    o->c[2].b = 0;
    o->c[2].c = 0;
    o->c[2].f.a0 = 0;
    o->xfc = 0;
    o->x5c = a;
    o->x64 = 0;
    o->x70 = 0;
    o->x74 = 0;
    o->x100 = 0.0f;
    o->x90 = 0.0f;
    o->x94 = 0.0f;
}
O *__ct__17Order_UseBallistaFP13Ent_BALLISTA3(O *o, void *a) {
    ct(o, a, 0);
    return o;
}
