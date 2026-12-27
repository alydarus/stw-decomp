/* 800086bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func cat__FRC2WSRC2WS */
/* Name: operator+ of UNI_STRING: a new string of both lengths, first the letters of a, then of b. */
//CPP
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef struct S { u16 ref; u16 len; u16 cap; u16 s[1]; } S;
typedef struct H { S *x0; } H;
typedef struct Vec { H **data; u32 cap; u32 size; } Vec;
extern Vec D_8034c1ac;
extern S *sda_m7864;
extern char D_80311570[];
extern "C" void *Memory_Alloc(u32, char *, char *, int, int);
extern "C" void Memory_Free(void *);
static inline void push(Vec *v, H **h) {
    H **p;
    if (v->size == v->cap) {
        u32 w = (v->cap * 2 * sizeof(H *) + 3) >> 2;
        H **old = v->data;
        u32 n = v->size;
        u32 i;
        v->cap *= 2;
        v->size = 0;
        v->data = (H **)Memory_Alloc(w << 2, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4);
        for (i = 0; i < n; i++) {
            p = &v->data[v->size++];
            if (p) *p = old[i];
        }
        Memory_Free(old);
    }
    p = &v->data[v->size++];
    if (p) *p = *h;
}
struct UNI_STRING {
    H *p;
    UNI_STRING(u16 n);
    UNI_STRING(const UNI_STRING &);
    ~UNI_STRING() {
        if (p->x0->ref-- == 0) {
            if (p->x0 < sda_m7864) sda_m7864 = p->x0;
        }
        push(&D_8034c1ac, &p);
        p->x0 = 0;
    }
};
static inline void cpy(u16 *d, const u16 *s) { do { *d = *s++; } while (*d++ != 0); }
extern "C" UNI_STRING WString_Concat(const UNI_STRING &a, const UNI_STRING &b) {
    UNI_STRING res(a.p->x0->len + b.p->x0->len);
    cpy(res.p->x0->s, a.p->x0->s);
    cpy(res.p->x0->s + a.p->x0->len, b.p->x0->s);
    res.p->x0->len = res.p->x0->cap;
    return res;
}
