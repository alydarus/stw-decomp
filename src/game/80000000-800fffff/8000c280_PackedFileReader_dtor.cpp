/* 8000c280 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PackedFileReader_dtor */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Q { char p[0x34]; void *handle; char p38[0x4c - 0x38]; void *pack; };    /* a file record, names as in 8000ba74 and 8000bcac */
struct O { Q *x0; char p4[0x18]; void **vt; };
struct W { Q *x0; char p4[0x18]; virtual void s0(); virtual void s1(); virtual void f(); };
struct V { Q **data; u32 cap; u32 n; };
/* the class tables of this object, one after the other from 0x80311588: what stands before and between them is not read here */
struct Tables { char p0[0x68]; void *base[(0x90 - 0x68) / 4]; void *derived[7]; };
extern "C" char D_80311588[];
extern "C" char D_802df550[];
extern "C" V D_8034da9c;
extern "C" Q **Memory_Alloc(u32, void *, char *, int, int);
extern "C" void Memory_Free(void *);
static inline void grow(V *v, char *b) {
    u32 w = (v->cap * 2 * sizeof(Q *) + 3) >> 2;
    Q **old = v->data;
    u32 cnt = v->n;
    u32 i;
    v->cap *= 2;
    v->n = 0;
    D_8034da9c.data = Memory_Alloc(w << 2, b + 0x48, &D_802df550[0x19c], 0x38, 4);    /* "GC_HW2_Release_Prefix.h" */
    for (i = 0; i < cnt; i++) D_8034da9c.data[v->n++] = old[i];
    Memory_Free(old);
}
static inline void push(V *v, O *o, char *b) {
    if (v->n == v->cap) grow(v, b);
    D_8034da9c.data[v->n++] = o->x0;
}
extern "C" O *PackedFileReader_dtor(O *o, short del) {
    char *b;
    b = D_80311588;
    if (o != 0) {
        o->vt = ((Tables *)b)->derived;
        if (o != 0) {
            o->vt = ((Tables *)b)->base;
            if (o->x0 != 0) {
                if (o->x0->handle != 0 || o->x0->pack != 0) ((W *)o)->f();
                push(&D_8034da9c, o, b);
                o->x0 = 0;
            }
        }
        if (del > 0) Memory_Free(o);
    }
    return o;
}
