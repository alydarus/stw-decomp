/* 80084670 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LoadTexPalette */
//CPP
#include "match/ctx.h"
#include "include/shared/uintptr.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
/* PackedFile, members as in match/textfile.h */
struct F { int x0; char *x4; char *end; char *base; char *limit; char *cur; u8 failed; char p19[3];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void read(void *, u32);
    virtual void v6();
    virtual void v7();
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) read((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
    void Rewind() {
        cur = base;
        if (cur < x4 || end <= cur) v7();
    }
};
typedef struct Str { char *p; } Str;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"gc_texture_file.cpp",
"invalid version number for texture palette"
};
extern "C" {
void __dt__10PackedFileFv(F *, int);
void __ct__10UNI_STRINGFPCc(Str *, const char *);
char *c_str__10UNI_STRINGFv(Str *);
void __dt__10UNI_STRINGFv(Str *, int);
char *Memory_Alloc(u32, char *, const char *, int, int);
void DCFlushRange(void *, u32);
void OSPanic(const char *, int, const char *, ...);
}
extern char D_803115f0[];
char D_80318248[] = "gc_texture_file.cpp";
extern char D_802f3a00[];
static inline void init(int *f) { ((F *)f)->x0 = 0; ((F *)f)->limit = 0; ((F *)f)->failed = 0; *(char **)&f[7] = D_803115f0; }
struct A { char p[8]; char *data; char p0c[0x23 - 0xc]; u8 relocated; };
struct B { char p[2]; u8 relocated; char p3[5]; char *data; };
struct P { A *a; B *b; };
struct H { u32 x0; u32 x4; P *x8; };
struct O { H *x0; };
static inline void fix(H *h) {
    u16 i;
    for (i = 0; i < h->x4; i++) {
        if (h->x8[i].a) {
            h->x8[i].a = (A *)((char *)h + (uintptr)h->x8[i].a);
            if (!h->x8[i].a->relocated) {
                h->x8[i].a->data = (char *)h + (uintptr)h->x8[i].a->data;
                h->x8[i].a->relocated = 1;
            }
        }
        if (h->x8[i].b) {
            h->x8[i].b = (B *)((char *)h + (uintptr)h->x8[i].b);
            if (!h->x8[i].b->relocated) {
                h->x8[i].b->data = (char *)h + (uintptr)h->x8[i].b->data;
                h->x8[i].b->relocated = 1;
            }
        }
    }
}
extern "C" void LoadTexPalette(O *o, const char *name) {
    Str tmp;
    int fb[8];
    H *h;
    init(fb);
    __ct__10UNI_STRINGFPCc(&tmp, name);
    ((F *)fb)->open(c_str__10UNI_STRINGFv(&tmp), 0);
    __dt__10UNI_STRINGFv(&tmp, -1);
    o->x0 = (H *)Memory_Alloc((((F *)fb)->limit - ((F *)fb)->base + 0x1f) & ~0x1f, D_80318248, "gc_texture_file.cpp", 0x98, 0x20);
    ((F *)fb)->Read(o->x0, (((F *)fb)->limit - ((F *)fb)->base + 0x1f) & ~0x1f);
    DCFlushRange(o->x0, (((F *)fb)->limit - ((F *)fb)->base + 0x1f) & ~0x1f);
    h = o->x0;
    if (h->x0 != 0x20af30) OSPanic("gc_texture_file.cpp", 0x52, "invalid version number for texture palette");
    h->x8 = (P *)((uintptr)h->x8 + (uintptr)h);
    fix(h);
    __dt__10PackedFileFv((F *)fb, -1);
}
