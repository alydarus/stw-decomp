/* 800ef38c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuPage_Enter */
//CPP
#include "match/ctx.h"

struct A { char p[0xec]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
struct B { char p[0xc]; virtual void v0(); virtual void v1(void *, int); };
struct WidgetIterator {
    int d[5];
    WidgetIterator(const WidgetIterator &);
    A *&Get();
    WidgetIterator &operator++();
    bool NotEqual(const WidgetIterator &);
};
struct ActionIterator {
    int d[5];
    ActionIterator(const ActionIterator &);
    B *&Get();
    ActionIterator &operator++();
    bool NotEqual(const ActionIterator &);
};
struct WidgetList { char p[0x14]; WidgetIterator Begin() const; WidgetIterator End() const; };
struct ActionList { char p[0x14]; ActionIterator Begin() const; ActionIterator End() const; };
struct M { char p[8]; void *x8; void *page; };
struct O { char p[4]; WidgetList widgets; ActionList actions; char p2c[0x68 - 0x2c]; M *screen; };
extern "C" void MenuPage_Leave(void *, int);
extern "C" void Frontend_SetFakeBool(void *, int, int);
extern "C" void *sda_m74e0;
extern "C" void MenuPage_Enter(O *o, void *a) {
    if (o->screen->page != 0) MenuPage_Leave(o->screen->page, 0);
    o->screen->page = o;
    o->screen->x8 = 0;
    for (WidgetIterator i = o->widgets.Begin(); i.NotEqual(o->widgets.End()); ++i) i.Get()->v7();
    for (ActionIterator j = o->actions.Begin(); j.NotEqual(o->actions.End()); ++j) j.Get()->v1(a, 0);
    Frontend_SetFakeBool(sda_m74e0, 6, 0);
}
