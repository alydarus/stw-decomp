/* 8000841c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WString_AppendChar; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef struct { u16 cnt; u16 len; u16 cap; u16 s[1]; } C;
typedef struct { C *b; } A;
typedef struct { A **data; u32 cap; u32 n; } Vec;
extern "C" Vec D_8034c1ac;
extern "C" C *sda_m7864;
extern "C" u16 sda_m78b8;
extern "C" char D_80311570[];
/* texts of the shared header; they open the strings of this unit at 0x802df2c0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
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
struct S { A *x0; };
extern "C" void __ct__10UNI_STRINGFUs(S *, u16);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(S *, S *);
extern "C" void fn_800086bc(S *, S *, S *);
extern "C" S *__apl__10UNI_STRINGFRCc(S *s, const char *c) {
    C *b = s->x0->b;
    if (b->cnt == 0 && b->cap > b->len) {
        u16 *d = &b->s[b->len];
        *d = *c;
        {
            C *q = s->x0->b;
            u16 *e = &q->s[++q->len];
            *e = sda_m78b8;
        }
    } else {
        S t;
        __ct__10UNI_STRINGFUs(&t, b->len + 1);
        {
            u16 *p = s->x0->b->s;
            u16 *d = t.x0->b->s;
            do {
                *d = *p++;
            } while (*d++);
        }
        t.x0->b->len = s->x0->b->len;
        { u16 *d = &t.x0->b->s[t.x0->b->len]; *d = *c; }
        {
            C *q = t.x0->b;
            u16 *e = &q->s[++q->len];
            *e = sda_m78b8;
        }
        t.x0->b->cnt++;
        if (s->x0->b->cnt-- == 0) {
            if (s->x0->b < sda_m7864) {
                sda_m7864 = s->x0->b;
            }
        }
        s->x0->b = t.x0->b;
        if (t.x0->b->cnt-- == 0) {
            if (t.x0->b < sda_m7864) {
                sda_m7864 = t.x0->b;
            }
        }
        push(&D_8034c1ac, t.x0);
        t.x0->b = 0;
    }
    return s;
}
