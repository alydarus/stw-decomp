/* 800f1128 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__5LabelFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* prints texts that stay until they are taken away */
struct Texts;
extern "C" Texts D_80361bf8;
extern "C" void TextManager_RemoveText(Texts *, int text, int font);    /* takes a text away */
struct Widget {
    int x0[0x3b];
    virtual ~Widget();
    virtual u8 x0c();
    virtual u8 x10();
    virtual u8 x14();
    virtual u8 x18();
    virtual u8 x1c();
    virtual void Run();    /* 0x800f47d4 */
};
/* a text in a box of the menu (800f124c), vtable 0x80323044 */
struct Label : Widget {
    char pf0[0x120 - 0xf0];
    int font;
    int printed;    /* -1: none */
    virtual void Run();
};
void Label::Run() {
    if (printed != -1 && (x0c() || x1c())) {
        TextManager_RemoveText(&D_80361bf8, printed, font);
        printed = -1;
    }
    Widget::Run();
}
