/* 80195414 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80195414 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* Starts an effect and puts it into the first free slot of the effect table.
   The effect comes back by value (8024590c is a pool that returns the 12-byte struct).
   Add() is one function of the table: the same code ends the starters between 80194d78 and 80197dfc, for example 80196074.
   Array is the class of 80194014: the original adds the index to the table first and keeps 0xc and 0x7dc apart. */
struct Colour { unsigned char c[4]; };
struct Settings { int owner; short x4; short x6; float x8; int xc; float x10; Colour colour; };
struct Effect { int type; int id; void *system; };
struct Slot { int index; };
template <class T, int N> struct Array {
    T item[N];
    T &operator[](int i) {
        return item[i];
    }
};
struct EffectTable {
    int x0;
    int x4;
    int count;
    Array<Slot, 500> slot;
    Array<Effect, 500> effect;
    char p1f4c[0x1fa4 - 0x1f4c];
    void *x1fa4;
    int FreeSlot();
    int Add(const Effect *e);
};
extern "C" Effect fn_8024590c(void *, const Settings *);
/* writes the name of the effect type into the buffer */
extern "C" void fn_80193aec(EffectTable *, const Effect *, char *);
inline int EffectTable::FreeSlot() {
    int i = 0;
    while (i < 500 && slot[i].index != -1) i++;
    return i;
}
inline int EffectTable::Add(const Effect *e) {
    char name[0x100];
    fn_80193aec(this, e, name);
    int i = FreeSlot();
    if (i < 500) {
        Effect *to = &effect[count];
        to->id = e->id;
        to->system = e->system;
        to->type = e->type;
        slot[i].index = count;
        count++;
        return i;
    }
    return -1;
}
static const Settings light = { 0, 10, 100, 0.75f, 120, 0.99f };
static const Settings heavy = { 0, 20, 200, 3.0f, 60, 0.99f };
extern "C" int fn_80195414(EffectTable *o, int owner, unsigned char big) {
    if (o->x1fa4 && 500 - o->count >= 1) {
        /* both colours are copied as one word (lwz / stw at 0x80195470, 0x8019548c) */
        static const Colour grey = { 0x80, 0x80, 0x80, 0x20 };
        static const Colour green = { 0x20, 0x40, 0x20, 0x80 };
        Settings a = light;
        a.owner = owner;
        a.colour = grey;
        Settings b = heavy;
        b.owner = owner;
        b.colour = green;
        const Effect &e = fn_8024590c(o->x1fa4, big ? &b : &a);
        if (e.system) return o->Add(&e);
    }
    return -1;
}
