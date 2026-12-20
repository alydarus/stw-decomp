/* 801018ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801018ac */
//CPP
#include "match/ctx.h"

/* Runs every event of the block list at +4, then every object of the block list at +0x2c.
   Lists are chains of blocks (data, next, prev, count at +0x10); the iterator goes past the end to 0 and hops to the next block.
   The end() iterators are really built on the stack (cur, first, last, prev, next at 80101960..80101970 and 80101a14..80101a24). */
typedef unsigned char u8;
typedef unsigned int u32;
template <class T> struct Block { T *data; Block *next; Block *prev; int pad; u32 n; };
template <class T> struct IterBase {
    T *cur; T *first; T *last; Block<T> *prev; Block<T> *next;
    IterBase(T *c, Block<T> *b, u32 n) : cur(c), first(b->data - 1), last(b->data + n), prev(b->prev), next(b->next) {}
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
struct EvB { char p0[0xec]; };
struct Ev : EvB { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void Run(); };
struct SkB { char p0[0xc]; };
struct Sk : SkB { virtual void a0(); virtual void Run(int, int); };
struct O { int x0; List<Ev *> x4; char p18[0x2c - 0x18]; List<Sk *> x2c; };
extern "C" void fn_801018ac(O *o, int a) {
    for (Iter<Ev *> it = o->x4.begin(); it != o->x4.end(); ++it) (*it)->Run();
    for (Iter<Sk *> jt = o->x2c.begin(); jt != o->x2c.end(); ++jt) (*jt)->Run(a, 0);
}



