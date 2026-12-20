/* 801a4b94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a4b94 */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80300ec8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" {
extern char D_8032ea68[];
void *fn_80268b30(u32, char *, const char *, int, int);
void fn_80268d78(void *);
}
inline void *operator new[](size_t size) { return fn_80268b30(size, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete[](void *p) { fn_80268d78(p); }
/* this constructor leaves w unset; the DOL copies f31 as it came in into every knot: stfs at 0x801a4d7c */
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct NameList { char p0[0x1c]; };
/* one thread of the rope */
struct Strand {
    char p0[0xec];
    Strand();
    ~Strand();
};
struct Knot {
    Vec4 place;
    Vec4 speed;
    Knot();
    void Rest() {
        place = Vec4(0.0f, 0.0f, 0.0f);
        speed.Set(0.0f, 0.0f, 0.0f);
    }
};
struct Rope {
    char p0[4];
    int count;
    int used;
    char pc[4];
    Strand *strand;
    Knot *knot;
    Strand **order;
    NameList names;
    int x38;
    int x3c;
    int x40;
    void MakeStrands(u32 n) {
        if (strand) {
            delete[] strand;
            strand = 0;
        }
        if (n) strand = new Strand[n];
    }
    void MakeOrder(u32 n) {
        if (order) {
            delete[] order;
            order = 0;
        }
        if (n) order = new Strand *[n];
    }
    void MakeKnots(u32 n) {
        if (knot) {
            delete[] knot;
            knot = 0;
        }
        if (n) knot = new Knot[n];
    }
};
extern "C" {
void fn_801a4938(NameList *, int);
void fn_801a6a88(Strand *, int, NameList *);
void fn_801a4b94(Rope *rope, u16 count, int a, int b);
}
/* makes room for this many strands and puts every knot at rest */
void fn_801a4b94(Rope *rope, u16 count, int a, int b) {
    int i;
    rope->x3c = b + 0x14;
    rope->x38 = a;
    rope->used = 0;
    rope->count = count;
    fn_801a4938(&rope->names, rope->count);
    rope->MakeStrands(rope->count);
    rope->MakeOrder(rope->count);
    for (i = 0; i < rope->count; i++) {
        fn_801a6a88(&rope->strand[i], i, &rope->names);
        rope->order[i] = &rope->strand[i];
    }
    rope->MakeKnots(rope->count);
    for (i = 0; i < rope->count; i++) rope->knot[i].Rest();
    rope->x40 = 0;
}
