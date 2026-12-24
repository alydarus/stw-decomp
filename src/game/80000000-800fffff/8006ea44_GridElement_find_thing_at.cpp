/* 8006ea44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_find_thing_at */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Finds the first thing whose cylinder or box holds the point p and that answers yes.
   Both tables are a pointer and a count (0x44/0x48 and 0x4c/0x50); cylinders from first to end only. */
typedef unsigned char u8;
typedef float f32;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Thing {
    TEN(a) TEN(b) TEN(c) TEN(d) TEN(e) TEN(f) TEN(g)
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
    virtual u8 wide(); virtual u8 normal(); virtual u8 other();
};
struct Vec { f32 x, y, z; };
static inline f32 sq(f32 a) { return a * a; }
struct Flat {
    f32 x, z;
    Flat(f32 a, f32 b) : x(a), z(b) {}
    f32 len2() const { return sq(x) + sq(z); }
};
struct Cylinder {
    Thing *thing; f32 x, z, radius, radius2, bottom, height;
    u8 level(f32 y) const {
        u8 in = 0;
        if (y >= bottom && y <= bottom + height) in = 1;
        return in;
    }
    u8 contains(const Vec &p, f32 y) const {
        u8 in = 0;
        if (level(y)) {
            if (Flat(x - p.x, z - p.z).len2() <= radius2) in = 1;
        }
        return in;
    }
};
struct Box {
    Thing *thing; Vec lo, hi;
    u8 contains(const Vec &p, f32 x) const {
        return lo.x <= x && x <= hi.x && lo.y <= p.y && p.y <= hi.y && lo.z <= p.z && p.z <= hi.z;
    }
};
template <class T> struct List {
    T *item;
    unsigned int count;
    T &operator[](unsigned int i) const { return item[i]; }
    unsigned int size() const { return count; }
};
struct GridElement { char p0[0x44]; List<Cylinder> cylinders; List<Box> boxes; unsigned int first; char p58[8]; unsigned int end; };
extern "C" Thing *GridElement_find_thing_at(GridElement *o, Vec *p, u8 other);
Thing *GridElement_find_thing_at(GridElement *o, Vec *p, u8 other) {
    unsigned int n;
    unsigned int i;
    unsigned int j;
    f32 y;
    f32 x;
    i = o->first;
    n = o->end;
    y = p->y;
    for (; i < n; i++) {
        Cylinder &c = o->cylinders[i];
        if (c.contains(*p, y)) {
            Thing *t = c.thing;
            if (other ? t->other() : t->normal()) return c.thing;
        }
    }
    x = p->x;
    for (j = 0; j < o->boxes.size(); j++) {
        Box &b = o->boxes[j];
        if (b.contains(*p, x)) {
            Thing *t = b.thing;
            if (other ? t->other() : t->normal()) return b.thing;
        }
    }
    return 0;
}
