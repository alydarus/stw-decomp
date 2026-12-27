/* 80255178 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_Clear */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_item.h"

typedef unsigned char u8;
struct V { virtual void d(int); };
struct MenuCaption : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d2064 */
    virtual void Hide();                          /* 800d2134 */
    virtual unsigned int GetHeight();             /* 800d88b4 */
    char p[0x1c];
    ~MenuCaption() {}
};
/* Hints of match/hints.h with the classes of its two lists */
struct Hints { char p[0xc8]; V **tips; unsigned tip_count; char pd0[0x738 - 0xd0]; MenuCaption *commands; unsigned command_count; };
extern "C" void Hints_Clear(Hints *o) {
    u8 i;
    for (i = 0; i < o->tip_count; i++) {
        V *x = o->tips[i];
        if (x) {
            if (x) x->d(1);
            o->tips[i] = 0;
        }
    }
    while (o->tip_count != 0) o->tip_count--;
    while (o->command_count != 0) {
        MenuCaption *e;
        o->command_count--;
        e = &o->commands[o->command_count];
        e->MenuCaption::~MenuCaption();
    }
}
