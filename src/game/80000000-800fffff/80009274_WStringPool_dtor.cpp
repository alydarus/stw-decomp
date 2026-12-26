/* 80009274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WStringPool_dtor */
//CPP
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u16 cnt; } C;
typedef struct { C *b; } A;
typedef struct { A **data; u32 cap; u32 n; } Vec;
extern "C" Vec D_8034c1ac;
extern "C" C *sda_m7864;
extern "C" char D_80311570[];
extern "C" A **Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void Memory_Free(void *);
inline void *operator new(unsigned long, void *p) { return p; }
static inline void grow(Vec *v) {
    u32 w = (v->cap * 2 * sizeof(A *) + 3) >> 2;
    A **old = v->data;
    u32 n = v->n;
    u32 i;
    v->cap *= 2;
    v->n = 0;
    D_8034c1ac.data = Memory_Alloc(w << 2, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < n; i++) new (&D_8034c1ac.data[v->n++]) A *(old[i]);
    Memory_Free(old);
}
static inline void push(Vec *v, A *const &x) {
    if (v->n == v->cap) grow(v);
    new (&D_8034c1ac.data[v->n++]) A *(x);
}
struct O { A *x0; };
extern "C" O *sda_m7860;
extern "C" int sda_m786c;
extern "C" void LetterHeap_Free(int *);
static inline O *dO(O *o, short f) {
    if (o) {
        if (o->x0->b->cnt-- == 0) {
            if (o->x0->b < sda_m7864) sda_m7864 = o->x0->b;
        }
        push(&D_8034c1ac, o->x0);
        o->x0->b = 0;
        if (f > 0) Memory_Free(o);
    }
    return o;
}
extern "C" void *__dt__11WStringPoolFv(void *o, short f) {
    if (o) {
        dO(sda_m7860, 1);
        LetterHeap_Free(&sda_m786c);
        if (f > 0) Memory_Free(o);
    }
    return o;
}
