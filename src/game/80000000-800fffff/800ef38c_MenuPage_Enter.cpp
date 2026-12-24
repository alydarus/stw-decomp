/* 800ef38c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuPage_Enter */
//CPP
#include "match/ctx.h"

struct A { char p[0xec]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
struct B { char p[0xc]; virtual void v0(); virtual void v1(void *, int); };
struct ActionIterator {
    int d[5];
    ActionIterator(const ActionIterator &);
    A *&get();
    ActionIterator &operator++();
    bool ne(const ActionIterator &);
};
struct WidgetIterator {
    int d[5];
    WidgetIterator(const WidgetIterator &);
    B *&get();
    WidgetIterator &operator++();
    bool ne(const WidgetIterator &);
};
struct ActionList { char p[0x14]; ActionIterator begin() const; ActionIterator end() const; };
struct WidgetList { char p[0x14]; WidgetIterator begin() const; WidgetIterator end() const; };
struct M { char p[8]; void *x8; void *xc; };
struct O { char p[4]; ActionList l4; WidgetList l18; char p2c[0x68 - 0x2c]; M *x68; };
extern "C" void fn_801018ac(void *, int);
extern "C" void Frontend_SetFakeBool(void *, int, int);
extern "C" void *sda_m74e0;
extern "C" void MenuPage_Enter(O *o, void *a) {
    if (o->x68->xc != 0) fn_801018ac(o->x68->xc, 0);
    o->x68->xc = o;
    o->x68->x8 = 0;
    for (ActionIterator i = o->l4.begin(); i.ne(o->l4.end()); ++i) i.get()->v7();
    for (WidgetIterator j = o->l18.begin(); j.ne(o->l18.end()); ++j) j.get()->v1(a, 0);
    Frontend_SetFakeBool(sda_m74e0, 6, 0);
}
