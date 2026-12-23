/* 800cf0ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800cf0ec */
/* Text line: 80077eb8 draws text at the given size and returns the handle that 800765fc gives back; scroll moves it up inside the
 * clip range of 8007772c. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { int w; u32 h; } R;
typedef struct {
    char *text; int handle; char p8[8]; V4 c; R r; f32 size; char p2c[4]; f32 scroll; u8 shown; char p35[3];
} Item;
typedef struct { Item it[6]; u8 x150; u8 x151; } Menu;
typedef struct { char p[0x65]; u8 x65; } G;
typedef struct { char p[0xc]; int font; } TextManager;    /* 800731bc */
extern TextManager D_80361bf8;
extern int D_8035b330[];
extern G D_803a64dc;
extern void fn_800765fc(void *, int, int);
extern void fn_8007772c(f32, f32);
extern int FUN_80077eb8(int, char *, V4 *, R *, int *, int, int, f32, f32);
extern void fn_80077738(void);
static inline void show(Item *e, u8 v) {
    e->shown = v;
    if (e->handle != -1) {
        fn_800765fc(&D_80361bf8, e->handle, 0);
        e->handle = -1;
    }
    if (e->text && e->shown && !D_803a64dc.x65) {
        V4 c;
        R r;
        int col;
        f32 a;
        c.x = e->c.x;
        c.y = e->c.y;
        c.z = e->c.z;
        c.w = e->c.w;
        a = (e->size) / 2.0f;
        fn_8007772c(1.0f + (c.y - a), c.y + (f32)e->r.h - a - 2.0f);
        col = D_8035b330[0x3ee0 / 4];
        r = e->r;
        c.y = c.y - e->scroll;
        r.h = 0x1e0;
        e->handle = FUN_80077eb8(D_80361bf8.font, e->text, &c, &r, &col, 0, 2, e->size, 0.0f);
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

