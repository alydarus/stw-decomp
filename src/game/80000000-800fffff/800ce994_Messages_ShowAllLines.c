/* 800ce994 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Messages_ShowAllLines; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
/* Draws one line again: cut to its box, moved up by its scroll. */
static inline void show(MessageLine *line) {
    V4 place;
    Extent box;
    int colour;
    line->shown = 1;
    if (line->handle != -1) {
        TextManager_RemoveText(&D_80361bf8, line->handle, 0);
        line->handle = -1;
    }
    if (line->text && line->shown && !D_803a64dc.toggle_ui) {
        float half;
        float oneHalf = 0.5f;
        place.x = line->pos.x;
        place.y = line->pos.y;
        place.z = line->pos.z;
        place.w = line->pos.w;
        half = line->size * oneHalf;
        Font_SetVerticalClip(1.0f + (place.y - half), place.y + (float)line->box.height - half - 2.0f);
        colour = D_8035b330.text_colour;
        box = line->box;
        place.y -= line->scroll;
        box.height = 0x1e0;
        line->handle = Font_PrintText(D_80361bf8.font, line->text, &place, &box, &colour, 0, 2, line->size, 0.0f);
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
