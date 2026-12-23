/* 800bfb04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bfb04 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; u32 xc; } Q;
typedef struct { char *x0; char p4[2]; u16 x6; } H;
typedef struct { H *x0; u32 x4; H *x8; u32 xc; int x14_pad; int x14; int x18; char p1c[0x2c - 0x1c]; u8 x2c, x2d, x2e; char p2f[0x3c - 0x2f]; int x3c, x40, x44; char p48[4]; int x4c; char p50[0x60 - 0x50]; u8 x60; char p61[0x78 - 0x61]; int x78; char x7c[0xc]; char x88[0x9c - 0x88]; int x9c, xa0, xa4; char pa8[0xcc - 0xa8]; u8 xcc; } O0;
typedef struct { H *x0; u32 x4; H *x8; u32 xc; char p10[4]; int x14; int x18; char p1c[0x2c - 0x1c]; u8 x2c, x2d, x2e; char p2f[0x3c - 0x2f]; int x3c, x40, x44; char p48[4]; int x4c; char p50[0x60 - 0x50]; u8 x60; char p61[0x78 - 0x61]; int x78; char x7c[0xc]; char x88[0x9c - 0x88]; int x9c, xa0, xa4; char pa8[0xcc - 0xa8]; u8 xcc; } O;
typedef struct { char p[0x109]; u8 x109; } S;
extern char D_80361bf8[];
extern S D_803a64dc;
extern int sda_m7010;
extern void fn_800765fc(char *, int, int);
extern void fn_800c0044(char *);
static inline void freeh(int *p) {
    if (*p != -1) {
        fn_800765fc(D_80361bf8, *p, 0);
        *p = -1;
    }
}
static inline void clr(H *h, u32 k, int n) {
    u32 m = 0xffffffff;
    int i;
    for (i = 0; i < n; i++) {
        if (k == 16) {
            k = 0;
            h++;
        }
        (&((Q *)h->x0)[h->x6])[k].xc = m;
        k++;
    }
}
void Start__5ScoreFv(O *o) {
    u8 v;
    o->x2e = 0;
    o->x2c = 0;
    o->x2d = 0;
    o->x60 = 0;
    o->x78 = 0;
    o->x3c = 0;
    o->x40 = 0;
    o->x4c = 0;
    o->x44 = 0;
    freeh(&o->x14);
    freeh(&o->x18);
    freeh(&o->xa0);
    freeh(&o->x9c);
    freeh(&o->xa4);
    clr(o->x0, o->x4, 2);
    clr(o->x8, o->xc, 0x15);
    fn_800c0044(o->x7c);
    fn_800c0044(o->x88);
    v = 0;
    if (sda_m7010 == 3 || D_803a64dc.x109) v = 1;
    o->xcc = v;
}
