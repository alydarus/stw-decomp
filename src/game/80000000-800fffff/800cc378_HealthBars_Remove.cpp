/* 800cc378 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_Remove */
//CPP
#include "match/ctx.h"

/* The loop over the six frame vertices counts down; counting up gives the same code except that r0 and r3
   are swapped for the two constants at 0x800cc3b4 and 0x800cc3b8. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct Vertex { float x, y, z; int size; };    /* size -1: not drawn */
/* vertices lie in blocks of 16 (as in 0x800c0bfc) */
struct VertexBlock {
    Vertex *vertex;
    u16 count;
    u16 first;
    Vertex &At(u32 i) { return (&vertex[first])[i]; }
    void Hide(u32 i) { At(i).size = -1; }
};
struct Place { s16 x, y; };
struct Panel;
struct TextPrinter;
extern "C" {
struct Cursor {
    int x0;
    Place place;
};
extern Cursor D_8038d1b4[];
extern TextPrinter D_80361bf8;
void TextManager_RemoveText(TextPrinter *, int text, int font);    /* takes a text away */
void Layout__9HealthBarFv(Panel *);
}
/* a small window at the cursor: six vertices for the frame and one for the picture */
struct Panel {
    VertexBlock *frame;
    u32 frameFirst;
    VertexBlock *picture;
    u32 pictureFirst;
    char p10[0x38 - 0x10];
    Place place;
    char p3c[0x44 - 0x3c];
    u8 open;
    char p45[0x148 - 0x45];
    int text;    /* -1: none */
    char p14c[4];
    void Close() {
        open = 0;
        u32 i = frameFirst;
        VertexBlock *block = frame;
        for (int n = 6; n != 0; n--) {
            if (i == 16) {
                i = 0;
                block++;
            }
            block->Hide(i++);
        }
        picture->Hide(pictureFirst);
        if (text != -1) {
            TextManager_RemoveText(&D_80361bf8, text, 0);
            text = -1;
        }
    }
    void MoveTo(Place to) {
        place.x = to.x;
        place.y = to.y;
        Layout__9HealthBarFv(this);
    }
};
struct PanelScreen {
    char p0[0x84];
    Panel panel[6];
    void *id[5];
};
/* closes the window that shows this id; the windows below it move up, 26 for each open one */
extern "C" void HealthBars_Remove(PanelScreen *screen, void *id) {
    Place place = D_8038d1b4[0].place;
    place.y += 7;
    if (id == screen->id[0]) {
        screen->id[0] = 0;
        screen->panel[0].Close();
        if (screen->panel[1].open) {
            screen->panel[1].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[2].open) {
            screen->panel[2].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[3].open) {
            screen->panel[3].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[4].open) {
            screen->panel[4].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[5].open) screen->panel[5].MoveTo(place);
    } else if (id == screen->id[1]) {
        screen->id[1] = 0;
        screen->panel[1].Close();
        if (screen->panel[0].open) place.y += 26;
        if (screen->panel[2].open) {
            screen->panel[2].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[3].open) {
            screen->panel[3].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[4].open) {
            screen->panel[4].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[5].open) screen->panel[5].MoveTo(place);
    } else if (id == screen->id[2]) {
        screen->id[2] = 0;
        screen->panel[2].Close();
        if (screen->panel[0].open) place.y += 26;
        if (screen->panel[1].open) place.y += 26;
        if (screen->panel[3].open) {
            screen->panel[3].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[4].open) {
            screen->panel[4].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[5].open) screen->panel[5].MoveTo(place);
    } else if (id == screen->id[3]) {
        screen->id[3] = 0;
        screen->panel[3].Close();
        if (screen->panel[0].open) place.y += 26;
        if (screen->panel[1].open) place.y += 26;
        if (screen->panel[2].open) place.y += 26;
        if (screen->panel[4].open) {
            screen->panel[4].MoveTo(place);
            place.y += 26;
        }
        if (screen->panel[5].open) screen->panel[5].MoveTo(place);
    } else if (id == screen->id[4]) {
        screen->id[4] = 0;
        screen->panel[4].Close();
        if (screen->panel[0].open) place.y += 26;
        if (screen->panel[1].open) place.y += 26;
        if (screen->panel[2].open) place.y += 26;
        if (screen->panel[3].open) place.y += 26;
        if (screen->panel[5].open) screen->panel[5].MoveTo(place);
    }
}
