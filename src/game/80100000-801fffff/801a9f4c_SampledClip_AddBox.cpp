/* 801a9f4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AddBox__11SampledClipFUsUsRC5Space */
//CPP
#include "match/ctx.h"

/* Adds the box of the samples first..last to a clip: the array grows by one, and the clip keeps the highest last sample
 * and the index of its box. Called by the clean 801aa4fc, which has the same Box (0x24 bytes) and array code.
 * The sample numbers are written and read through members of Box: the DOL forms the offset of the number first and stores
 * indexed (addi 0x20 / sthx at 0x801aa084, addi 0x22 / sthx at 0x801aa08c), where plain fields give add / sth.
 */
typedef unsigned long size_t;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x80301058
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *samplesFileName = "samples.dat"; /* 0x803011ca, the next string of the pool */
extern "C" {
extern char D_8032eab8[];
void *Memory_Alloc(u32 size, void *heap, const char *file, int line, int align);
void Memory_Free(void *);
}
inline void *operator new[](size_t size) { return Memory_Alloc(size, D_8032eab8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete[](void *p) { Memory_Free(p); }

struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Vec4 &operator=(const Vec4 &v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};
struct Space {
    Vec4 low;
    Vec4 high;
};
struct SampledClipBox {
    Space space;
    u16 first;
    u16 last;
    SampledClipBox()    /* 801aa13c: an empty space */
    {
        space.low.Set(10000000.0f, 10000000.0f, 10000000.0f);
        space.high.Set(-10000000.0f, -10000000.0f, -10000000.0f);
    }
    void SetFirst(u16 v) { first = v; }
    void SetLast(u16 v) { last = v; }
    u16 Last() const { return last; }
};
struct SampledClip {
    char p0[0x34];
    int lastSample;
    int lastBox;
    int boxes;
    SampledClipBox *box;
    void MakeBoxes(u32 n)
    {
        boxes = n;
        if (box) {
            delete[] box;
            box = 0;
        }
        if (n) box = new SampledClipBox[n];
    }
    void AddBox(u16 first, u16 last, const Space &space);
};
void SampledClip::AddBox(u16 first, u16 last, const Space &space)
{
    SampledClipBox *old = box;
    SampledClipBox *from;
    SampledClipBox *to;
    int i;
    box = 0;
    MakeBoxes(boxes + 1);
    for (i = 0; i < boxes - 1; i++) {
        from = &old[i];
        to = &box[i];
        *to = *from;
    }
    box[i].SetFirst(first);
    box[i].SetLast(last);
    box[i].space = space;
    if (old) delete[] old;
    for (i = 0; i < boxes; i++) {
        if (box[i].Last() > lastSample) {
            lastSample = box[i].Last();
            lastBox = i;
        }
    }
}
