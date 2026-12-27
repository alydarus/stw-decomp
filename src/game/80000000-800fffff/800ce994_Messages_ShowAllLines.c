/* 800ce994 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Messages_ShowAllLines */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { int width; u32 height; } Extent;
typedef struct { char *text; int handle; char p8[8]; V4 pos; Extent box; float size; char p2c[4]; float scroll; u8 shown; char p35[3]; } MessageLine;
typedef struct { MessageLine line[6]; u8 started, paused; } Messages;
typedef struct Font Font;
typedef struct { char p0[0xc]; Font *font; char p10[0x10]; } TextManager;
typedef struct { char p0[0x65]; u8 toggle_ui; char p66[0x1a]; } DebugMenu;
typedef struct { char p0[ENTITY_MANAGER_AT(0x3ee0)]; int text_colour; char p3ee4[0x1c]; } EntityManager;
extern TextManager D_80361bf8;
extern DebugMenu D_803a64dc;
extern EntityManager D_8035b330;
void TextManager_RemoveText(TextManager *, int, int);
void Font_SetVerticalClip(float, float);
int Font_PrintText(Font *, char *, V4 *, Extent *, int *, int, int, float, float);
void Font_ResetVerticalClip(void);
static inline void show(MessageLine *e) {
    V4 v;
    Extent p;
    int w;
    e->shown = 1;
    if (e->handle != -1) {
        TextManager_RemoveText(&D_80361bf8, e->handle, 0);
        e->handle = -1;
    }
    if (e->text && e->shown && !D_803a64dc.toggle_ui) {
        float h;
        float hk = 0.5f;
        v.x = e->pos.x;
        v.y = e->pos.y;
        v.z = e->pos.z;
        v.w = e->pos.w;
        h = e->size * hk;
        Font_SetVerticalClip(1.0f + (v.y - h), v.y + (float)e->box.height - h - 2.0f);
        w = D_8035b330.text_colour;
        p = e->box;
        v.y -= e->scroll;
        p.height = 0x1e0;
        e->handle = Font_PrintText(D_80361bf8.font, e->text, &v, &p, &w, 0, 2, e->size, 0.0f);
        Font_ResetVerticalClip();
    }
}
void Start__8MessagesFv(Messages *messages) {
    show(&messages->line[0]);
    show(&messages->line[1]);
    show(&messages->line[2]);
    show(&messages->line[3]);
    show(&messages->line[4]);
    show(&messages->line[5]);
    messages->started = 1;
    messages->paused = 0;
}
