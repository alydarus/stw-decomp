/* 8000ba74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000ba74 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned int u32;
extern "C" void *fn_80268b30(u32, char *, char *, int, int);
extern "C" void fn_80268d78(void *);
extern "C" char D_803115d0[], D_802df550[], D_803115f0[];
inline void *Alloc(u32 s) { return fn_80268b30(s, D_803115d0, D_802df550 + 0x19c, 0x38, 4); }
struct T { char p[0x34]; u32 x34; char p38[0x4c - 0x38]; u32 x4c; };
template <class E> struct Vec {
    E *arr;
    u32 cap;
    u32 n;
    void grow() {
        u32 w = (cap * 2 * sizeof(E) + 3) >> 2;
        E *old = arr;
        u32 on = n;
        cap *= 2;
        n = 0;
        arr = (E *)Alloc(w << 2);
        for (u32 i = 0; i < on; i++) arr[n++] = old[i];
        fn_80268d78(old);
    }
    void push(const E &t) {
        if (n == cap) grow();
        arr[n++] = t;
    }
};
extern "C" Vec<T *> D_8034da9c;
struct O {
    T *x0;
    char p4[0x1c - 4];
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
extern "C" O *fn_8000ba74(O *o, short f);
O *fn_8000ba74(O *o, short f) {
    if (o) {
        *(char **)((char *)o + 0x1c) = D_803115f0;
        if (o->x0) {
            if (o->x0->x34 || o->x0->x4c) o->v2();
            D_8034da9c.push(o->x0);
            o->x0 = 0;
        }
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
