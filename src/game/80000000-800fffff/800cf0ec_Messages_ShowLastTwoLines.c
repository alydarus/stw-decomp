/* 800cf0ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Messages_ShowLastTwoLines */
/* Text line: 80077eb8 draws text at the given size and returns the handle that 800765fc gives back; scroll moves it up inside the
 * clip range of 8007772c. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { int w; u32 h; } R;
typedef struct {
    char *text; int handle; char p8[8]; V4 c; R r; f32 size; char p2c[4]; f32 scroll; u8 shown; char p35[3];
} Item;
typedef struct { Item it[6]; u8 started; u8 paused; } Menu;
typedef struct { char p[0x65]; u8 toggle_ui; } DebugMenu;    /* item 0x3d "Toggle UI" of 8031d160 */
typedef struct Font Font;
typedef struct { char p[0xc]; Font *font; } TextManager;    /* 800731bc */
extern TextManager D_80361bf8;
extern int D_8035b330[];
extern DebugMenu D_803a64dc;
extern void TextManager_RemoveText(void *, int, int);
extern void Font_SetVerticalClip(f32, f32);
extern int Font_PrintText(Font *, char *, V4 *, R *, int *, int, int, f32, f32);
extern void Font_ResetVerticalClip(void);
static inline void show(Item *e, u8 v) {
    e->shown = v;
    if (e->handle != -1) {
        TextManager_RemoveText(&D_80361bf8, e->handle, 0);
        e->handle = -1;
    }
    if (e->text && e->shown && !D_803a64dc.toggle_ui) {
        V4 c;
        R r;
        int col;
        f32 a;
        c.x = e->c.x;
        c.y = e->c.y;
        c.z = e->c.z;
        c.w = e->c.w;
        a = (e->size) / 2.0f;
        Font_SetVerticalClip(1.0f + (c.y - a), c.y + (f32)e->r.h - a - 2.0f);
        col = D_8035b330[ENTITY_MANAGER_AT(0x3ee0) / 4];
        r = e->r;
        c.y = c.y - e->scroll;
        r.h = 0x1e0;
        e->handle = Font_PrintText(D_80361bf8.font, e->text, &c, &r, &col, 0, 2, e->size, 0.0f);
        Font_ResetVerticalClip();
    }
}
void Stop__8MessagesFv(Menu *m) {
    show(&m->it[0], 0);
    show(&m->it[1], 0);
    show(&m->it[2], 0);
    show(&m->it[3], 0);
    show(&m->it[4], 1);
    show(&m->it[5], 1);
    m->paused = 1;
}

