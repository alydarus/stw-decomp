/* NumberWidget_Draw @ 800f0cec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. GC 800f0e18/24/2c copies zero-initialised small data at 804801e8, 804801ec and 804801f0.
   The counter text uses 16 or 32 units according to the font. 800f0d90/98 bypass both definitions of f31
   for a font outside 0..3, then 800f0e04 uses the incoming value.
   800ff4b8 initializes only xyz. When text layout reaches 800780bc it reads pos.w from the caller's unset stack word at +0x20. */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct Size { int w; u32 h; } Size;
typedef struct Counter { char p0[4]; u8 value; } Counter;
typedef struct Screen { char p0[0xb4]; f32 aspect; } Screen;
typedef struct Label {
    char p0[8];
    int x;
    int y;
    char p10[0x2c - 0x10];
    int width;
    int height;
    int align;
    char p38[0x50 - 0x38];
    int r, g, b, a;
    char p60[0x84 - 0x60];
    u8 hidden;
    char p85[0xf0 - 0x85];
    Counter *counter;
    int font;
    int shown;
    int text_id;
} Label;

extern char D_80361bf8[];
/* texts of the shared header; they open the strings of this unit at 0x802fa2b8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[22] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "FRONT_END::open_section()\n", "WORLD\\fe.mtl", "WORLD", "text\\", "fake_int", "GC_HW2_Release_Prefix.h", "",
    "Loading level %s\n", "EXIT", "fake_bool", "UI",
};
extern Screen *sda_m74e0;
void TextManager_RemoveText(void *texts, int id, int font);
int sprintf(char *, const char *, ...);
void V3_Set(V4 *out, f32 x, f32 y, f32 z);
void *fn_80100574(void *texts, int font);
int Font_PrintText(void *font, char *text, V4 *pos, Size *size, C4 *col, int align, int b, f32 scale, f32 d);

extern const C4 sda2_m2118;
extern const Size sda2_m2114;

static inline void release(Label *l)
{
    if (l->text_id != -1) {
        TextManager_RemoveText(D_80361bf8, l->text_id, l->font);
        l->text_id = -1;
    }
}

void Draw__12NumberWidgetFv(Label *l)
{
    C4 c;
    Size s;
    V4 pos;
    char buf[0x100];
    f32 font_height;
    if (!l->hidden) {
        if (l->shown != l->counter->value) release(l);
        if (l->text_id != -1) return;
        sprintf(buf, "%d", l->counter->value);
        l->shown = l->counter->value;
        switch (l->font) {
        case 0:
            font_height = 16.0f;
            break;
        case 1: case 2: case 3:
            font_height = 32.0f;
            break;
        }
        V3_Set(&pos, (f32)(l->x / 65536 + 2), sda_m74e0->aspect * (font_height / 2.0f + (f32)(l->y / 65536)), 0.0f);
        c = sda2_m2118;
        c.r = l->r / 65536;
        c.g = l->g / 65536;
        c.b = l->b / 65536;
        c.a = l->a / 65536;
        s = sda2_m2114;
        s.w = l->width / 65536;
        s.h = (f32)(l->height / 65536) * sda_m74e0->aspect;
        switch (l->align) {
        case 4:
        case 5:
        case 6:
            pos.y += ((f32)s.h - font_height) / 2.0f;
            break;
        case 1:
        case 2:
        case 3:
            pos.y += (f32)s.h - font_height;
            break;
        }
        switch (l->align) {
        case 1:
        case 4:
        case 7:
            l->text_id = Font_PrintText(fn_80100574(D_80361bf8, l->font), buf, &pos, &s, &c, 1, 2, font_height, 0.0f);
            break;
        case 2:
        case 5:
        case 8:
            l->text_id = Font_PrintText(fn_80100574(D_80361bf8, l->font), buf, &pos, &s, &c, 0, 2, font_height, 0.0f);
            break;
        case 3:
        case 6:
        case 9:
            l->text_id = Font_PrintText(fn_80100574(D_80361bf8, l->font), buf, &pos, &s, &c, 2, 2, font_height, 0.0f);
            break;
        }
    } else {
        release(l);
    }
}
