/* 800cd48c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Messages_SetLine; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Text line: 80077eb8 draws text at the given size and returns the handle that 800765fc gives back; scroll moves it up inside the
 * clip range of 8007772c. */
#include "match/ctx.h"
#include "include/shared/limits.h"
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
/* draws a line at once, cut to its box (the same as in 800ce994) */
#define REFRESH(E) { \
    Item *line = (E); \
    if (line->handle != -1) { \
        TextManager_RemoveText(&D_80361bf8, line->handle, 0); \
        line->handle = -1; \
    } \
    if (line->text && line->shown && !D_803a64dc.toggle_ui) { \
        V4 place; \
        R tall; \
        int colour; \
        f32 half; \
        place.x = line->c.x; \
        place.y = line->c.y; \
        place.z = line->c.z; \
        place.w = line->c.w; \
        half = (line->size) / 2.0f; \
        Font_SetVerticalClip(1.0f + (place.y - half), place.y + (f32)line->r.h - half - 2.0f); \
        colour = D_8035b330[ENTITY_MANAGER_AT(0x3ee0) / 4]; \
        tall = line->r; \
        place.y = place.y - line->scroll; \
        tall.h = 0x1e0; \
        line->handle = Font_PrintText(D_80361bf8.font, line->text, &place, &tall, &colour, 0, 2, line->size, 0.0f); \
        Font_ResetVerticalClip(); \
    } \
}
/* puts the message in a line of the screen: its place, its box and letter size, and how many lines of text do not fit the box and have to scroll */
#define SETUP(E, Y, H, FS) { \
    Item *line = (E); \
    char *rest = message; \
    u32 length; \
    f32 room; \
    line->text = rest; \
    line->c.x = 32.0f; \
    line->c.y = (Y); \
    line->c.z = 0.0f; \
    line->c.w = unset; \
    box.h = (H); \
    height = box.h; \
    line->r = box; \
    line->size = (FS); \
    line->seconds = duration; \
    line->scroll = 0.0f; \
    line->start = D_80360434[0]; \
    line->lines = 0; \
    while (*rest) { \
        rest = Font_FindLineEnd(D_80361bf8.font, rest, sda_m7ff4 - 0x40, &length, line->size); \
        line->lines++; \
    } \
    line->visible_lines = 0; \
    for (room = (f32)height; room > 0.0f; room -= 2.0f) { \
        room -= (FS); \
        if (room >= 0.0f) line->visible_lines++; \
    } \
    if (line->lines > line->visible_lines) line->lines -= line->visible_lines; \
    else line->lines = 0; \
    if (line->handle != -1) { \
        TextManager_RemoveText(&D_80361bf8, line->handle, 0); \
        line->handle = -1; \
    } \
}
/* Shows a message, for 3.5 seconds unless told otherwise. Each kind has its own place: 0 info texts, 1 what is said in a voice-over, 2 the use prompt,
   3 objectives (their callers 801d134c, 801d1834, 80049998, 8028c45c), 4 at the top, 5 at the bottom. Returns whether it was taken. */
int Show__8MessagesFPCciUif(Menu *messages, char *message, int kind, u32 priority, f32 duration) {
    u32 height;
    f32 y = 408.0f;
    R box = {0, 0x2d};
    f32 unset; /* ORIGINAL READS UNSET VALUE: never written, the fourth component of the vector */
    box.w = sda_m7ff4 - 0x40;
    if (0.0f == duration) duration = 3.5f;
    switch (kind) {
    case 0:
        SETUP(&messages->it[0], 408.0f, 0x24, 16.0f)
        break;
    case 1:
        /* not over something more important; x28 is probably the option for subtitles */
        if (D_803a7ed0.x28 && priority >= messages->speech_priority) {
            SETUP(&messages->it[1], 408.0f, 0x24, 16.0f)
            messages->speech_priority = priority;
        } else {
            return 0;
        }
        break;
    case 2:
        y -= 16.0f;
        SETUP(&messages->it[2], y, 0x2c, 20.0f)
        break;
    case 3:
        SETUP(&messages->it[3], 220.0f, 0x2c, 20.0f)
        break;
    case 4:
        SETUP(&messages->it[4], 16.0f, 0x2c, 20.0f)
        REFRESH(&messages->it[4])
        break;
    case 5:
        SETUP(&messages->it[5], 408.0f, 0x2c, 20.0f)
        REFRESH(&messages->it[5])
        break;
    }
    return 1;
}
