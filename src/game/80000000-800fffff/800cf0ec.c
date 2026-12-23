/* 800cf0ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800cf0ec */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { int w; u32 h; } R;
typedef struct {
    char *x0; int x4; char p8[8]; V4 c; R r; f32 x28; char p2c[4]; f32 x30; u8 x34; char p35[3];
} Item;
typedef struct { Item it[6]; u8 x150; u8 x151; } Menu;
typedef struct { char p[0x65]; u8 x65; } G;
extern char D_80361bf8[];
extern int D_8035b330[];
extern G D_803a64dc;
extern void fn_800765fc(void *, int, int);
extern void fn_8007772c(f32, f32);
extern int FUN_80077eb8(int, char *, V4 *, R *, int *, int, int, f32, f32);
extern void fn_80077738(void);
static inline void show(Item *e, u8 v) {
    e->x34 = v;
    if (e->x4 != -1) {
        fn_800765fc(D_80361bf8, e->x4, 0);
        e->x4 = -1;
    }
    if (e->x0 && e->x34 && !D_803a64dc.x65) {
        V4 c;
        R r;
        int col;
        f32 a;
        c.x = e->c.x;
        c.y = e->c.y;
        c.z = e->c.z;
        c.w = e->c.w;
        a = (e->x28) / 2.0f;
        fn_8007772c(1.0f + (c.y - a), c.y + (f32)e->r.h - a - 2.0f);
        col = D_8035b330[0x3ee0 / 4];
        r = e->r;
        c.y = c.y - e->x30;
        r.h = 0x1e0;
        e->x4 = FUN_80077eb8(*(int *)(D_80361bf8 + 0xc), e->x0, &c, &r, &col, 0, 2, e->x28, 0.0f);
        fn_80077738();
    }
}
void Stop__8MessagesFv(Menu *m) {
    show(&m->it[0], 0);
    show(&m->it[1], 0);
    show(&m->it[2], 0);
    show(&m->it[3], 0);
    show(&m->it[4], 1);
    show(&m->it[5], 1);
    m->x151 = 1;
}

