/* 802530a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5HintsFv */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_item.h"

/* Destructor of the object at 80448bc0 (registered by the static initialiser 80256efc, whose classes these are):
   80255178 clears it, then the two lists are emptied; the deleting form frees it (80268d78). */
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Hints;
extern "C" void Hints_Clear(Hints *);

/* a line of text; its two destructors are expanded here */
struct MenuCaption : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d2064 */
    virtual void Hide();                          /* 800d2134 */
    virtual unsigned int GetHeight();             /* 800d88b4 */
    char p4[0x1c];
    ~MenuCaption() {}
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

struct Hints {
    List<W *, 0x32> x0;
    char pd0[0x28];
    List<MenuCaption, 0x32> xf8;
    ~Hints();
};
Hints::~Hints() {
    Hints_Clear(this);
}
