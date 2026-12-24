/* 801018ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuPage_Leave; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80101958, 80101a0c compute the pre-start sentinel as an address, never dereferenced here. */
/* 800ef38c calls this on the outgoing menu. 80101b1c walks its widgets, and 800f4614 dispatches Action::Run at +c. */
//CPP
#include "match/ctx.h"

/* Runs each widget at +4, then the actions at +0x2c.
   Lists are chains of blocks (data, next, prev, count at +0x10); the iterator goes past the end to 0 and hops to the next block.
   The end() iterators are really built on the stack (cur, before, last, prev, next at 80101960..80101970 and 80101a14..80101a24). */
typedef unsigned char u8;
typedef unsigned int u32;
template <class T> struct Block { T *data; Block *next; Block *prev; int pad; u32 n; };
template <class T> struct IterBase {
    T *cur; char *before; T *last; Block<T> *prev; Block<T> *next;
    IterBase(T *c, Block<T> *b, u32 n) : cur(c), before((char *)b->data - sizeof(T)), last(b->data + n), prev(b->prev), next(b->next) {}
    void Inc() {
        cur++;
        if (cur == last) {
            if (next && next->n) { cur = next->data; last = next->data + next->n; next = next->next; } else cur = 0;
        }
    }
};
template <class T> struct Iter : IterBase<T> {
    Iter(T *c, Block<T> *b, u32 n) : IterBase<T>(c, b, n) {}
    T &operator*() { return *this->cur; }
    bool operator!=(const IterBase<T> &o) const { return this->cur != o.cur; }
    Iter &operator++() { this->Inc(); return *this; }
};
template <class T> struct List : Block<T> {
    Iter<T> begin() { u32 n = this->n; return Iter<T>(n ? this->data : 0, this, n); }
    Iter<T> end() { return Iter<T>(0, this, this->n); }
};
struct WidgetBase { char p0[0xec]; };
struct Widget : WidgetBase { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void Run(); };
struct ActionBase { char p0[0xc]; };
struct Action : ActionBase { virtual void a0(); virtual void Run(int, int); };
struct O { int x0; List<Widget *> widgets; List<Action *> x18; List<Action *> actions; };
extern "C" void MenuPage_Leave(O *menu, int arg) {
    for (Iter<Widget *> it = menu->widgets.begin(); it != menu->widgets.end(); ++it) {
        (*it)->Run();
    }
    for (Iter<Action *> it = menu->actions.begin(); it != menu->actions.end(); ++it) {
        (*it)->Run(arg, 0);
    }
}
