/* 800f0b7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnLeavePage__12NumberWidgetFv */
//CPP
#include "match/ctx.h"

/* prints texts that stay until they are taken away */
struct Texts;
extern "C" Texts D_80361bf8;
extern "C" void TextManager_RemoveText(Texts *, int text, int font);    /* takes a text away */
/* a number in a box of the menu (800f0cec), vtable 0x80323088 */
struct NumberWidget {
    char p0[0xf0];
    void *value;
    int font;
    int shownNumber;
    int printed;    /* -1: none */
    void OnLeavePage();    /* vtable slot +0x28; slots +0x28, +0x30 and +0x34 have the same body */
};
void NumberWidget::OnLeavePage() {
    if (printed != -1) {
        TextManager_RemoveText(&D_80361bf8, printed, font);
        printed = -1;
    }
}
