/* 800d8290 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_Open */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Texts;
extern "C" Texts D_80361bf8;
extern "C" void TextManager_RemoveText(Texts *, int handle, u32 font); /* gives a text sprite back */
/* a text sprite, -1: none */
struct TextHandle {
    int id;
    void Release() {
        if (id != -1) {
            TextManager_RemoveText(&D_80361bf8, id, 0);
            id = -1;
        }
    }
};
/* the parts of the display, as in 0x800bdde0 */
struct Messages { int x0[0x56]; void Stop(); }; /* 0x800cf0ec */
struct TextPair {
    int x0, x4, x8;
    TextHandle first, second;
    void Hide() { /* also out of line at 0x800d12b4 */
        first.Release();
        second.Release();
    }
};
struct TextLine_800d15d8 {
    int x0, x4, x8;
    TextHandle text;
    void Hide() { text.Release(); } /* also out of line at 0x800d15d8 */
};
struct Display {
    char p0[0x1ac8];
    Messages messages;
    TextPair pair;
    TextLine_800d15d8 line;
};
struct Counter { int x0, x4; };
struct Game { char p0[0x98]; Counter *x98; };
extern "C" Game D_80365d8c;
extern Display *sda_m7504;
struct Screen { virtual void Open(); };
struct Menus { Screen *open; Screen *x4; };
extern "C" void PauseMenus_Open(Menus *m) {
    D_80365d8c.x98->x4++;
    m->open = m->x4;
    m->open->Open();
    sda_m7504->messages.Stop();
    sda_m7504->pair.Hide();
    sda_m7504->line.Hide();
}
