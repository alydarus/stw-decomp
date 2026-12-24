/* 80180490 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundDef3D_AddSample */
//CPP
#include "match/ctx.h"

/* header string tables; only their strings were kept, they open this file's pool at 0x802feb78 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
    "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
    "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
    "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
typedef unsigned char u8;
typedef unsigned int u32;
/* plain new of this file: memory name at 0x8032e2b0, 4-byte alignment */
extern char D_8032e2b0[];
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new(unsigned long n) { return Memory_Alloc(n, D_8032e2b0, "GC_HW2_Release_Prefix.h", 51, 4); }
struct SampleNode {
    void *sample;
    SampleNode *prev, *next;
    SampleNode(void *s, SampleNode *p) : sample(s), prev(p), next(0) {}
};
struct SampleList {
    SampleNode *first, *last;
    void Add(void *sample) {
        if (last) {
            SampleNode *n = new SampleNode(sample, last);
            last->next = n;
            last = n;
        } else {
            SampleNode *n = new SampleNode(sample, 0);
            first = n;
            last = n;
        }
    }
};
extern u8 sda_m6cbd;    /* there is sound */
struct Stream_8018027c {    /* more fields follow, see 0x8018027c */
    SampleList list;
    u8 samples;
};
extern "C" void *SoundSample_Load(const char *file, int);    /* loads a sample */
extern "C" void SoundDef3D_AddSample(Stream_8018027c *s, const char *file, int unused1, u8 unused2) {
    if (sda_m6cbd) {
        s->list.Add(SoundSample_Load(file, 1));
        s->samples++;
    }
}
