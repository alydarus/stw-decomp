/* 800cd48c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800cd48c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { int w; u32 h; } R;
typedef struct {
    char *x0; int x4; u8 x8; u8 x9; char pa[2]; f32 xc; V4 c; R r; f32 x28; f32 x2c; f32 x30; u8 x34; char p35[3];
} Item;
typedef struct { Item it[6]; char p150[4]; u32 x154; } Menu;
typedef struct { char p[0x65]; u8 x65; } G;
typedef struct { char p[0x28]; u8 x28; } G2;
extern char D_80361bf8[];
extern int D_8035b330[];
extern G D_803a64dc;
extern G2 D_803a7ed0;
extern f32 D_80360434[];
extern u16 sda_m7ff4;
extern const R sda2_m67e4;
extern void fn_800765fc(void *, int, int);
extern void fn_8007772c(f32, f32);
extern int FUN_80077eb8(int, char *, V4 *, R *, int *, int, int, f32, f32);
extern void fn_80077738(void);
extern char *fn_800784e8(int, char *, int, int *, f32);
#define REFRESH(E) { Item *e = (E); if (e->x4 != -1) { fn_800765fc(D_80361bf8, e->x4, 0); e->x4 = -1; } if (e->x0 && e->x34 && !D_803a64dc.x65) { V4 c; R r; int col; f32 a; c.x = e->c.x; c.y = e->c.y; c.z = e->c.z; c.w = e->c.w; a = (e->x28) / 2.0f; fn_8007772c(1.0f + (c.y - a), c.y + (f32)e->r.h - a - 2.0f); col = D_8035b330[0x3ee0 / 4]; r = e->r; c.y = c.y - e->x30; r.h = 0x1e0; e->x4 = FUN_80077eb8(*(int *)(D_80361bf8 + 0xc), e->x0, &c, &r, &col, 0, 2, e->x28, 0.0f); fn_80077738(); } }
#define SETUP(E, Y, H, FS) {     Item *e = (E);     char *q = s;     int tmp;     f32 v;     e->x0 = q;     e->c.x = 32.0f;     e->c.y = (Y);     e->c.z = 0.0f;     e->c.w = z;     r.h = (H); h = r.h;     e->r = r;     e->x28 = (FS);     e->x2c = sc;     e->x30 = 0.0f;     e->xc = D_80360434[0];     e->x8 = 0;     while (*q) {         q = fn_800784e8(*(int *)(D_80361bf8 + 0xc), q, sda_m7ff4 - 0x40, &tmp, e->x28);         e->x8++;     }     e->x9 = 0;     for (v = (f32)h; v > 0.0f; v -= 2.0f) {         v -= (FS);         if (v >= 0.0f) e->x9++;     }     if (e->x8 > e->x9) e->x8 -= e->x9;     else e->x8 = 0;     if (e->x4 != -1) {         fn_800765fc(D_80361bf8, e->x4, 0);         e->x4 = -1;     } }
int Show__8MessagesFPCciUif(Menu *m, char *s, int k, u32 t, f32 sc, f32 b, f32 c, f32 z) {
    u32 h;
    f32 y0 = 408.0f;
    R r = {0, 0x2d};
    r.w = sda_m7ff4 - 0x40;
    if (0.0f == sc) sc = 3.5f;
    switch (k) {
    case 0:
        SETUP(&m->it[0], 408.0f, 0x24, 16.0f)
        break;
    case 1:
        if (D_803a7ed0.x28 && t >= m->x154) {
            SETUP(&m->it[1], 408.0f, 0x24, 16.0f)
            m->x154 = t;
        } else {
            return 0;
        }
        break;
    case 2:
        y0 -= 16.0f;
        SETUP(&m->it[2], y0, 0x2c, 20.0f)
        break;
    case 3:
        SETUP(&m->it[3], 220.0f, 0x2c, 20.0f)
        break;
    case 4:
        SETUP(&m->it[4], 16.0f, 0x2c, 20.0f)
        REFRESH(&m->it[4])
        break;
    case 5:
        SETUP(&m->it[5], 408.0f, 0x2c, 20.0f)
        REFRESH(&m->it[5])
        break;
    }
    return 1;
}
