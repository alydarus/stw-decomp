/* 801aa4fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectData_LoadFile */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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
static const char *samplesFileName = "samples.dat";    /* 0x803011ca, the next string of the pool */
extern "C" {
extern char D_8032eab8[];
void CopyBytes(void *, void *, u32);
void Memory_Free(void *);
void *Memory_Alloc(u32, char *, const char *, int, int);
}
inline void *operator new[](size_t size) { return Memory_Alloc(size, D_8032eab8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete[](void *p) { Memory_Free(p); }
/* the data files are little endian */
static inline u16 Swapped(u16 x) { return ((x << 8) & 0xff00) | ((x >> 8) & 0xff); }
static inline void Swap(u16 &x) { x = ((x << 8) & 0xff00) | ((x >> 8) & 0xff); }
static inline void Swap(u32 &x) { x = (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
static inline void Swap(float &x) { Swap(*(u32 *)&x); }
/* a file that is read through a buffer */
struct Stream {
    char p0[8];
    char *end;
    char pc[8];
    char *at;
    char p18[4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int ReadOn(void *to, int size);
    void Read(void *to, u32 size) {
        if (at + size >= end) {
            u32 left = end - at;
            CopyBytes(to, at, left);
            at += left;
            if (size != left) ReadOn((char *)to + left, size - left);
        } else {
            CopyBytes(to, at, size);
            at += size;
        }
    }
};
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4 &operator=(const Vec4 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
/* the space taken by the samples first..last */
struct SampledClipBox {
    Vec4 low;
    Vec4 high;
    u16 first;
    u16 last;
};
struct EffectSample {
    u32 word[4];
    char p10[0x10];
    EffectSample();
    ~EffectSample();
    void SwapBytes() {
        Swap(word[0]);
        Swap(word[1]);
        Swap(word[2]);
        Swap(word[3]);
    }
};
struct Track {
    char p0[0x7c];
    short boxes;
};
struct SampledClip { char p[0x44]; };
struct SampledEffect {
    char p0[2];
    u16 indices;
    u16 samples;
    u16 boxes;
    u16 clips;
    char pa[2];
    SampledClip *clip;
    u16 *index;
    EffectSample *sample;
    void MakeIndices(u32 n) {
        if (index) {
            delete[] index;
            index = 0;
        }
        if (n) index = new u16[n];
    }
    void MakeSamples(u32 n) {
        if (sample) {
            delete[] sample;
            sample = 0;
        }
        if (n) sample = new EffectSample[n];
    }
};
extern "C" void AddBox__11SampledClipFUsUsRC5Space(SampledClip *, u16, u16, SampledClipBox *);
struct Boxes {
    SampledClipBox *item;
    Boxes(u32 n) : item(0) {
        if (n) item = new SampledClipBox[n];
    }
    void Free() { if (item) delete[] item; }
    SampledClipBox &operator[](int i) { return item[i]; }
};
/* reads the samples of an effect; 0 when the file was made for another number of them */
extern "C" int LoadFile__17SampledEffectDataFP10PackedFilePP3EntUs(SampledEffect *e, Stream *s, Track **track, u16 expected) {
    u16 indices;
    u16 samples;
    int i;
    s->Read(&indices, 2);
    Swap(indices);
    if (indices != expected) return 0;
    e->indices = indices;
    e->MakeIndices(e->indices);
    s->Read(e->index, e->indices * 2);
    for (i = 0; i < e->indices; i++) Swap(e->index[i]);
    s->Read(&samples, 2);
    Swap(samples);
    e->samples = samples;
    e->MakeSamples(e->samples);
    s->Read(e->sample, e->samples * sizeof(EffectSample));
    for (i = 0; i < e->samples; i++) e->sample[i].SwapBytes();
    s->Read(&e->boxes, 2);
    Swap(e->boxes);
    Boxes box(e->boxes);
    for (i = 0; i < e->boxes; i++) {
        SampledClipBox b;    /* both w are never set; the DOL copies them all the same (0x801aadb0) */
        b.low.Set(10000000.0f, 10000000.0f, 10000000.0f);
        b.high.Set(-10000000.0f, -10000000.0f, -10000000.0f);
        s->Read(&b.first, 2);
        s->Read(&b.last, 2);
        s->Read(&b.low.x, 4);
        s->Read(&b.low.y, 4);
        s->Read(&b.low.z, 4);
        s->Read(&b.high.x, 4);
        s->Read(&b.high.y, 4);
        s->Read(&b.high.z, 4);
        Swap(b.first);
        Swap(b.last);
        Swap(b.low.x);
        Swap(b.low.y);
        Swap(b.low.z);
        Swap(b.high.x);
        Swap(b.high.y);
        Swap(b.high.z);
        box[i] = b;
    }
    int next = 0;
    for (u16 c = 0; c < e->clips; c++) {
        for (int j = 0; j < track[c]->boxes; j++) {
            AddBox__11SampledClipFUsUsRC5Space(&e->clip[c], box[next].first, box[next].last, &box[next]);
            next++;
        }
    }
    box.Free();
    return 1;
}
