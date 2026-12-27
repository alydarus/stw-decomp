/* Messages_ShowFirstTwoLines @ 800ce244  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset: Claude Sonnet 5.5; fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 800cf0ec (src/game/80000000-800fffff/800cf0ec_Messages_ShowLastTwoLines.c), in the earlier public revision e42a817 (same body, different flags per entry). */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { int width; u32 height; } Extent;
typedef struct {
    char *text;
    int handle;
    char p8[8];
    V4 pos;
    Extent box;
    f32 size;
    char p2c[4];
    f32 scroll;
    u8 shown;
    char p35[3];
} MessageLine;
typedef struct { MessageLine line[6]; u8 started; u8 paused; } Messages;
typedef struct { char p[0x65]; u8 toggle_ui; /* item 0x3d "Toggle UI" of 8031d160 */ } DebugMenu;
/* 80077eb8 reads +0x762c (index) and +0x7620 (base of 8-byte entries; 80076634 walks 0x39 of them). */
typedef struct { char p0[0x7620]; char (*x7620)[8]; char p7624[8]; int x762c; } Font;
/* 800765fc reads +0x8 (count) and the pointer at +0xc + 4*i; 80076634 walks i = 0..3. */
typedef struct { char p0[8]; u32 database_count; Font *font[4]; } TextManager;
/* D_8035b330 is the EntityManager (w6_types.h; known accesses reach +0x3f4c, giving a minimum extent of 0x3f50); only +0x3ee0 is read here. */
typedef struct EntityManager { char p0[ENTITY_MANAGER_AT(0x3ee0)]; int text_colour; char p3ee4[0x3f50 - 0x3ee4]; } EntityManager;

extern TextManager D_80361bf8;
extern EntityManager D_8035b330;
extern DebugMenu D_803a64dc;
extern void TextManager_RemoveText(TextManager *, int, int);
extern void Font_SetVerticalClip(f32, f32);
extern int Font_PrintText(Font *, char *, V4 *, Extent *, int *, int, int, f32, f32);
extern void Font_ResetVerticalClip(void);

static inline void show(MessageLine *e, u8 v) {
    e->shown = v;
    if (e->handle != -1) {
        TextManager_RemoveText(&D_80361bf8, e->handle, 0);
        e->handle = -1;
    }
    if (e->text && e->shown && !D_803a64dc.toggle_ui) {
        V4 c;
        Extent r;
        int col;
        f32 a;
        c.x = e->pos.x;
        c.y = e->pos.y;
        c.z = e->pos.z;
        c.w = e->pos.w;
        a = e->size / 2.0f;
        Font_SetVerticalClip(1.0f + (c.y - a), c.y + (f32)e->box.height - a - 2.0f);
        col = D_8035b330.text_colour;
        r = e->box;
        c.y = c.y - e->scroll;
        r.height = 0x1e0;
        e->handle = Font_PrintText(D_80361bf8.font[0], e->text, &c, &r, &col, 0, 2, e->size, 0.0f);
        Font_ResetVerticalClip();
    }
}

void Reset__8MessagesFv(Messages *m) {
    show(&m->line[0], 1);
    show(&m->line[1], 1);
    show(&m->line[2], 0);
    show(&m->line[3], 0);
    show(&m->line[4], 0);
    show(&m->line[5], 0);
    m->started = 0;
}
