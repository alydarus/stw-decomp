/* 800cd48c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Messages_SetLine */
/* Text line: 80077eb8 draws text at the given size and returns the handle that 800765fc gives back; scroll moves it up inside the
 * clip range of 8007772c. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { int w; u32 h; } R;
typedef struct {
    char *text; int handle; u8 lines; u8 visible_lines; char pa[2]; f32 start; V4 c; R r; f32 size; f32 seconds; f32 scroll; u8 shown; char p35[3];
} Item;
typedef struct { Item it[6]; char p150[4]; u32 speech_priority;    /* of the text shown by kind 1; a lower one does not replace it */ } Menu;
typedef struct { char p[0x65]; u8 toggle_ui; } DebugMenu;    /* item 0x3d "Toggle UI" of 8031d160 */
typedef struct { char p[0x28]; u8 x28; } G2;
typedef struct Font Font;
typedef struct { char p[0xc]; Font *font; } TextManager;    /* 800731bc */
extern TextManager D_80361bf8;
extern int D_8035b330[];
extern DebugMenu D_803a64dc;
extern G2 D_803a7ed0;
extern f32 D_80360434[];
extern u16 sda_m7ff4;
extern const R sda2_m67e4;
extern void TextManager_RemoveText(void *, int, int);
extern void Font_SetVerticalClip(f32, f32);
extern int Font_PrintText(Font *, char *, V4 *, R *, int *, int, int, f32, f32);
extern void Font_ResetVerticalClip(void);
extern char *Font_FindLineEnd(Font *, char *, u32, u32 *, f32);
#define REFRESH(E) { Item *e = (E); if (e->handle != -1) { TextManager_RemoveText(&D_80361bf8, e->handle, 0); e->handle = -1; } if (e->text && e->shown && !D_803a64dc.toggle_ui) { V4 c; R r; int col; f32 a; c.x = e->c.x; c.y = e->c.y; c.z = e->c.z; c.w = e->c.w; a = (e->size) / 2.0f; Font_SetVerticalClip(1.0f + (c.y - a), c.y + (f32)e->r.h - a - 2.0f); col = D_8035b330[0x3ee0 / 4]; r = e->r; c.y = c.y - e->scroll; r.h = 0x1e0; e->handle = Font_PrintText(D_80361bf8.font, e->text, &c, &r, &col, 0, 2, e->size, 0.0f); Font_ResetVerticalClip(); } }
#define SETUP(E, Y, H, FS) {     Item *e = (E);     char *q = s;     u32 len;     f32 v;     e->text = q;     e->c.x = 32.0f;     e->c.y = (Y);     e->c.z = 0.0f;     e->c.w = z;     r.h = (H); h = r.h;     e->r = r;     e->size = (FS);     e->seconds = sc;     e->scroll = 0.0f;     e->start = D_80360434[0];     e->lines = 0;     while (*q) {         q = Font_FindLineEnd(D_80361bf8.font, q, sda_m7ff4 - 0x40, &len, e->size);         e->lines++;     }     e->visible_lines = 0;     for (v = (f32)h; v > 0.0f; v -= 2.0f) {         v -= (FS);         if (v >= 0.0f) e->visible_lines++;     }     if (e->lines > e->visible_lines) e->lines -= e->visible_lines;     else e->lines = 0;     if (e->handle != -1) {         TextManager_RemoveText(&D_80361bf8, e->handle, 0);         e->handle = -1;     } }
int Show__8MessagesFPCciUif(Menu *m, char *s, int k, u32 t, f32 sc) {
    u32 h;
    f32 y0 = 408.0f;
    R r = {0, 0x2d};
    f32 z; /* ORIGINAL READS UNSET VALUE: never written, the fourth component of the vector */
    r.w = sda_m7ff4 - 0x40;
    if (0.0f == sc) sc = 3.5f;
    switch (k) {
    case 0:
        SETUP(&m->it[0], 408.0f, 0x24, 16.0f)
        break;
    case 1:
        if (D_803a7ed0.x28 && t >= m->speech_priority) {
            SETUP(&m->it[1], 408.0f, 0x24, 16.0f)
            m->speech_priority = t;
        } else {
            return 0;
        }
        break;
    case 2:
        y0 -= 16.0f;
        SETUP(&m->it[2], y0, 0seconds, 20.0f)
        break;
    case 3:
        SETUP(&m->it[3], 220.0f, 0seconds, 20.0f)
        break;
    case 4:
        SETUP(&m->it[4], 16.0f, 0seconds, 20.0f)
        REFRESH(&m->it[4])
        break;
    case 5:
        SETUP(&m->it[5], 408.0f, 0seconds, 20.0f)
        REFRESH(&m->it[5])
        break;
    }
    return 1;
}
