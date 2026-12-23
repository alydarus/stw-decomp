/* 802530a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

/* Destructor of the object at 80448bc0 (registered by the static initialiser 80256efc, whose classes these are):
   80255178 clears it, then the two lists are emptied; the deleting form frees it (80268d78). */
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Obj_802530a8;
extern "C" void fn_80255178(Obj_802530a8 *);

/* elements with two inlined destructors: vtables 8031c328 (derived), 8031c3d0 (base). The base is abstract: its
 * table holds 0 in the destructor slot (+8), as CodeWarrior writes for a pure virtual. */
struct Base_8031c3d0 {
    virtual ~Base_8031c3d0() = 0;
    char p4[0x1c];
};
inline Base_8031c3d0::~Base_8031c3d0() {}
struct Elem : Base_8031c3d0 {
    virtual ~Elem() {}
};

struct W {
    virtual ~W();
};

/* fixed-capacity list: storage, pointer to it, element count */
template <class T, int N> struct List {
    u32 data[N * sizeof(T) / 4];
    T *p;
    u32 n;
    List() : p((T *)data), n(0) {}
    ~List() { clear(); }
    void pop()
    {
        n--;
        p[n].T::~T();
    }
    void clear()
    {
        while (n != 0) pop();
    }
};

struct Obj_802530a8 {
    List<W *, 0x32> x0;
    char pd0[0x28];
    List<Elem, 0x32> xf8;
    ~Obj_802530a8();
};
Obj_802530a8::~Obj_802530a8() {
    fn_80255178(this);
}
