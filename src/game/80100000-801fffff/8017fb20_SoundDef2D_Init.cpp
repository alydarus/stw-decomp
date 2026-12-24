/* 8017fb20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundDef2D_Init */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned long size_t;
extern "C" char D_8032e2b0[];
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802feb78
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
inline void *operator new(size_t s) { return Memory_Alloc(s, D_8032e2b0, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct N {
    void *id; N *prev; N *next;
    N(void *i, N *p) : id(i), prev(p), next(0) {}
    N(void *i) : id(i), prev(0), next(0) {}
};
struct B9 { bool a : 1; };
struct O { N *head; N *tail; u8 n; B9 f9; u8 xa; char pb; float xc; int x10; float x14, x18, x1c, x20, x24, x28; };
extern "C" u8 sda_m6cbd;
extern "C" void *SoundSample_Load(const char *, int);
extern "C" void SoundDef2D_Init(float xcValue, float x14Value, float x18Value, float x1cValue, float x20Value, float x24Value, float x28Value, O *o, const char *name, u8 a, int b, int u1, int u2, int c) {
    if (sda_m6cbd) {
        void *id;
        o->n = 0;
        id = SoundSample_Load(name, 0);
        if (o->tail) {
            N *n = new N(id, o->tail);
            o->tail->next = n;
            o->tail = n;
        } else {
            N *n = new N(id);
            o->head = n;
            o->tail = n;
        }
        o->n++;
        o->xc = xcValue;
        o->x14 = x14Value;
        o->xa = a;
        o->x10 = c;
        o->x18 = x18Value;
        o->x1c = x1cValue;
        o->x20 = x20Value;
        o->x24 = x24Value;
        o->x28 = x28Value;
        o->f9.a = b != 0;
    }
}
