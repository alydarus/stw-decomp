/* 8006af5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006af5c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" char D_80316e10[];
extern "C" char D_802edc2c[];
extern "C" void *D_80361bf8[4];
extern "C" void *fn_800a9760(void *, void *, char *, int);
extern "C" int sda_m7f08;
extern "C" void *fn_80268b30(u32, void *, const char *, int, int);
extern "C" void fn_80268d78(void *);
extern "C" int fn_802d2188(const char *, const char *);
extern "C" int fn_800766cc(void **, void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802edc2c
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
inline void *Alloc(u32 s) { return fn_80268b30(s, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void *New(u32 s) { return fn_80268b30(s, D_80316e10, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct T {
    char p[0x28];
    T(void *a, char *b, int c);
    void *operator new(unsigned long s) { return New(s); }
};
inline void *mk(void *a, char *b) { void *p = New(0x28); return p ? fn_800a9760(p, a, b, 1) : p; }
struct Vec {
    int *data; u32 cap; u32 n;
    void push(const int &v) {
        if (n == cap) {
            u32 old = n;
            int *od = data;
            u32 i;
            cap = cap * 2;
            n = 0;
            data = (int *)Alloc((cap * 4 + 3) & ~3);
            for (i = 0; i < old; i++) data[n++] = od[i];
            fn_80268d78(od);
        }
        data[n++] = v;
    }
};
struct O { char p0[0x3c]; char *x3c; char p40[0x3eec - 0x40]; u32 x3eec; Vec a; Vec b; };
extern "C" int fn_8006af5c(O *o, u32 id) {
    u32 i;
    if (o->x3eec == 0 && fn_802d2188(o->x3c + id, D_802edc2c + 0x929) == 0) {
        o->a.push(id);
        o->b.push(sda_m7f08);
        o->x3eec = id;
    }
    for (i = 0; i < o->a.n; i++) {
        if (id == o->a.data[i]) return o->b.data[i];
    }
    o->a.push(id);
    {
        T *q = new T(D_80361bf8[0], o->x3c + id, 1);
        o->b.push(fn_800766cc(D_80361bf8, q));
    }
    { u32 k = o->a.n - 1; return o->b.data[k]; }
}
