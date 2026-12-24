/* MenuPage_HandleButton @ 80101c00  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Rewrite of a tricked match. Menu entry k: when the pane's widget (+0x68, then +8) has a handler at +0x88[k] the
 * widget selects it (slot +0x38, k still in r4); otherwise the menu's own handler at +0x40[k] gets (0, 0).
 * Callers: the 21 calls in fn_800ee928 pass k = 0..8 as literals or computed.
 * Slot evidence (GC vtables):
 * - Widgets keep their vptr at +0xec (800f47a4 stores 0x803230cc there); the eight widget vtables 0x80323044 ..
 *   0x80323390 share the bodies of slots +0x0c..+0x1c (bool tests of words of this, addic/subfe), +0x24..+0x34
 *   except +0x2c are empty or read only this in the overrides (800f10dc, 800f11b4, 800f1200: this only),
 *   +0x2c overrides read a second object (800efa34, 800f124c: (O *, O *)), and +0x38 is always 800f5c40 (vcall),
 *   which takes the index in r4 and calls +0xc of the handler at this+0x88[k] with (this, 0). +0x08 are the
 *   destructors (800f4778: extsh. of the delete flag), +0x20 is 800f47d4 (only this).
 * - Handlers keep their vptr at +0xc; their vtables (0x80322dc8 .. 0x80322e58) have two slots: the destructor
 *   (800fcaa8, 800f5024) and the handler (base 800f4614 forwards r4/r5 to the handler at +8).
 * Declaring the destructors makes them the key functions, so no vtable is emitted here. */
/* 800ef38c clears the pane widget at +8. 801015f4 and 80101628..38 clear ten handlers at +88. +b0/+b4 are separate arguments (800f47d4). */
#include "match/ctx.h"

struct Handler_80322e58 {
    char pad0[0xc];
    virtual ~Handler_80322e58();
    virtual void on_select(void *owner, int k);
};

struct Widget_803230cc {
    char pad0[0x88];
    Handler_80322e58 *handlers[10];
    char padb0[0xec - 0xb0];
    virtual ~Widget_803230cc();
    virtual bool vf00c();
    virtual bool vf010();
    virtual bool vf014();
    virtual bool vf018();
    virtual bool vf01c();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02c(Widget_803230cc *other);
    virtual void vf030();
    virtual void vf034();
    virtual void select(int k);
};

struct Pane_80101c00 {
    char pad0[8];
    Widget_803230cc *widget;
};

struct Menu_80101c00 {
    char pad0[0x40];
    Handler_80322e58 *handlers[10];
    Pane_80101c00 *pane;
};

extern "C" void HandleButton__8MenuPageFi(Menu_80101c00 *m, int k)
{
    Widget_803230cc *w = m->pane->widget;
    if (w != 0 && w->handlers[k] != 0) {
        w->select(k);
    } else if (m->handlers[k] != 0) {
        m->handlers[k]->on_select(0, 0);
    }
}
