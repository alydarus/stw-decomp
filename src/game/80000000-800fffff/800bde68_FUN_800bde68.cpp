/* 800bde68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__7DisplayFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
/* the parts of the display; the number of a class is the address of its Hide() */
struct Part_800bf8cc { int x0[0x328]; void Hide(); void Start(); };
struct Part_800c97a4 { int x0[7]; void Hide(); };
struct Part_800d1a58 { int x0[6]; void Start(); };    /* Start = 0x800d1a58 */
struct TextList { int x0[0x37d]; void Clear(); void Hide(); };    /* Clear = 0x800caf18, Hide = 0x800cd1f8 */
struct Messages { int x0[0x56]; void Reset(); void Start(); void ClearAll(); };    /* Reset = 0x800ce244, Start = 0x800ce994, ClearAll = 0x800d0d64 */
struct TextPair { int x0[5]; void Hide(); };    /* 0x800d12b4 */
struct TextLine_800d15d8 { int x0[4]; void Hide(); void Start(); };
struct TextLine_800c6568 { int x0[6]; void Hide(); };
struct Display {
    Part_800bf8cc score;
    Part_800c97a4 xca0;
    Part_800d1a58 xcbc;
    TextList list;
    Messages messages;
    TextPair pair;
    TextLine_800d15d8 line;
    TextLine_800c6568 line2;
    u8 active;
    f32 time;
    void Hide() {    /* also out of line at 0x800bdd28 */
        active = 0;
        list.Clear();
        list.Hide();
        score.Hide();
        xca0.Hide();
        line2.Hide();
        messages.Reset();
        pair.Hide();
        line.Hide();
    }
    void Start();
};
/* Part_800bf8cc::Start = 0x800bfb04, TextLine_800d15d8::Start = 0x800d1360 */
void Display::Start() {
    Hide();
    active = 1;
    time = 0.0f;
    messages.Start();
    line.Start();
    xcbc.Start();
    score.Start();
    messages.ClearAll();
    pair.Hide();
    line.Hide();
}
