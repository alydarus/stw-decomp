/* 800f124c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Draw__5LabelFP5Label */
//CPP
#include "match/ctx.h"

/* Print takes the text by reference: the DOL loads it again in each case, after the font
   (lwz r4, 0x114(r31) at 0x800f1888, 0x800f18c4, 0x800f1900). */
typedef unsigned char u8;
typedef unsigned int u32;
struct Vector { float x, y, z, w; };
struct Colour { u8 r, g, b, a; };
struct Extent { int width; u32 height; };
typedef int Fixed;    /* 16.16 */
struct Font;
/* prints texts that stay until they are taken away */
struct TextPrinter;
struct String { char p0[4]; char *text; };
struct StringNumber { char p0[4]; u8 number; };
struct Screen {
    char p0[0xb4];
    float scaleY;
    char pb8[0xc8 - 0xb8];
    float scroll;
};
extern "C" {
extern TextPrinter D_80361bf8;
extern Screen *sda_m74e0;
extern const char D_802fa2b8[];    /* the strings of this file; at 0x23f "No such label" with colour codes */
int sprintf(char *, const char *, ...);
void TextManager_RemoveText(TextPrinter *, int text, int font);    /* takes a text away */
Font *Texts_GetFont(TextPrinter *, int font);
int Font_PrintText(Font *, const char *, Vector *at, Extent *, Colour *, int align, int, float size, float);
char *Font_FindLineEnd(Font *, char *, u32 width, u32 *, float size);    /* where the next line starts */
void V3_Set(Vector *, float x, float y, float z);
String *MenuScreen_FindNamedItem(void *, u32 number);
void Frontend_SetFakeBool(Screen *, int, int);
void Font_SetVerticalClip(float top, float bottom);    /* texts are cut off outside these lines */
void Font_ResetVerticalClip();
}
enum { ALIGN_MIDDLE, ALIGN_LEFT, ALIGN_RIGHT };
/* a text in a box of the menu */
struct Label {
    char p0[8];
    Fixed x, y;
    char p10[0x2c - 0x10];
    Fixed width, height;
    int anchor;    /* 1 to 9: placed as on a number pad */
    char p38[0x50 - 0x38];
    Fixed red, green, blue, alpha;
    char p60[0x84 - 0x60];
    u8 hidden;
    u8 second;    /* shows the second pair of texts */
    char p86[0xf0 - 0x86];
    String *string[2];            /* plain */
    String *chosenString[2];      /* while this label is the chosen one */
    StringNumber *number[2];
    StringNumber *chosenNumber[2];
    void *strings;
    char *text;
    int shownNumber;
    float scrolled;
    int font;
    int printed;    /* -1: none */

    void Remove() {
        if (printed != -1) {
            TextManager_RemoveText(&D_80361bf8, printed, font);
            printed = -1;
        }
    }
    String *StringFor(Label *chosen) {
        if (this == chosen) return second ? chosenString[1] : chosenString[0];
        return second ? string[1] : string[0];
    }
    StringNumber *NumberFor(Label *chosen) {
        if (this == chosen) return second ? chosenNumber[1] : chosenNumber[0];
        return second ? number[1] : number[0];
    }
    Font *GetFont() { return Texts_GetFont(&D_80361bf8, font); }
    void Print(char *const &s, Vector &at, Extent &box, Colour &colour, float size) {
        switch (anchor) {
        case 1: case 4: case 7:
            printed = Font_PrintText(GetFont(), s, &at, &box, &colour, ALIGN_LEFT, 2, size, 0.0f);
            break;
        case 2: case 5: case 8:
            printed = Font_PrintText(GetFont(), s, &at, &box, &colour, ALIGN_MIDDLE, 2, size, 0.0f);
            break;
        case 3: case 6: case 9:
            printed = Font_PrintText(GetFont(), s, &at, &box, &colour, ALIGN_RIGHT, 2, size, 0.0f);
            break;
        }
    }
    void Draw(Label *chosen);
};
void Label::Draw(Label *chosen) {
    if (!hidden) {
        char missing[0x100];
        String *s = StringFor(chosen);
        if (!s) s = string[0];
        if (s) {
            if (s->text != text) {
                text = s->text;
                Remove();
            }
        } else {
            StringNumber *n = NumberFor(chosen);
            if (!n) n = number[0];
            if (shownNumber != n->number) {
                String *found = MenuScreen_FindNamedItem(strings, n->number);
                if (found) {
                    shownNumber = n->number;
                    text = found->text;
                } else {
                    sprintf(missing, &D_802fa2b8[0x23f]);
                    text = missing;    /* a local, and kept after the return: 0x800f13a8 */
                }
                Remove();
            }
        }
        if (0.0f != sda_m74e0->scroll || printed == -1) {
            float half;
            float size;
            switch (font) {
            case 0:
                size = 16.0f;
                break;
            case 1: case 2: case 3:
                size = 32.0f;
                break;
            }
            half = size / 2.0f;
            Vector at;
            V3_Set(&at, x / 65536 + 2, sda_m74e0->scaleY * (y / 65536 + half), 0.0f);
            Colour colour = {0, 0, 0, 0};
            colour.r = red / 65536;
            colour.g = green / 65536;
            colour.b = blue / 65536;
            colour.a = alpha / 65536;
            Extent box = {0, 0};
            box.width = width / 65536;
            box.height = height / 65536 * sda_m74e0->scaleY;
            u32 lineWidth;
            char *line;
            u32 lines = 0;
            for (line = text; *line; lines++) line = Font_FindLineEnd(GetFont(), line, box.width, &lineWidth, size);
            u32 tall = lines * size + (lines - 1) * 2;
            if (tall > box.height) {
                /* too long for the box: scrolls */
                Remove();
                Frontend_SetFakeBool(sda_m74e0, 6, 1);
                char *all = text;
                Font_SetVerticalClip(1.0f + (at.y - half), at.y + box.height - half - 2.0f);
                scrolled += sda_m74e0->scroll;
                if (scrolled < 0.0f) {
                    scrolled = 0.0f;
                } else {
                    u32 most = tall + 4 - box.height;
                    if (scrolled > most) scrolled = most;
                    at.y -= scrolled;
                }
                box.height += 2.0f + size;
                Extent whole = box;
                whole.height = tall + 2;
                Print(all, at, whole, colour, size);
                Font_ResetVerticalClip();
            } else if (printed == -1) {
                switch (anchor) {
                case 4: case 5: case 6:
                    at.y += (box.height - tall) / 2;
                    break;
                case 1: case 2: case 3:
                    at.y += box.height - tall;
                    break;
                }
                Print(text, at, box, colour, size);
            }
        }
    } else {
        Remove();
    }
}
