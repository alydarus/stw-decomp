/* 800cdef4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Remove__8MessagesFPCci */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Texts { char p0[0x3c]; };    /* fonts and text databases, see 0x800765fc */
extern "C" Texts D_80361BF8;
extern "C" void TextManager_RemoveText(Texts *, int handle, u32 font);    /* gives a text sprite back */
/* a text sprite, -1: none */
struct TextHandle {
    int id;
    void Release() {
        if (id != -1) {
            TextManager_RemoveText(&D_80361BF8, id, 0);
            id = -1;
        }
    }
};
struct Vec4 { f32 x, y, z, w; };
struct MessageLine {
    const char *text;
    TextHandle handle;
    u8 x8, x9;
    f32 xc;
    Vec4 pos;
    int width, height;
    f32 x28, x2c, x30;
    u8 x34;
    void Clear() {
        handle.Release();
        text = 0;
    }
    void Remove(const char *s) {
        if (text == s) Clear();
    }
};
struct Messages {
    MessageLine line0, line1, line2, line3, line4, line5; /* separate members, see 0x800cd2f8 */
    u8 x150, x151;
    u32 x154;
    void Remove(const char *s, int kind);
};
void Messages::Remove(const char *s, int kind) {
    switch (kind) {
    case 0:
        line0.Remove(s);
        x154 = 0;
        break;
    case 1:
        line1.Remove(s);
        x154 = 0;
        break;
    case 2:
        line2.Remove(s);
        break;
    case 3:
        line3.Remove(s);
        break;
    case 4:
        line4.Remove(s);
        break;
    case 5:
        line5.Remove(s);
        break;
    }
}
