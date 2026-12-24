/* 8017e594 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_AddFile */
//CPP
#include "match/ctx.h"
#include "include/sound.h"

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
extern u8 sda_m6cbd;    /* there is sound */
extern "C" {
u32 strlen(const char *);         /* strlen */
void *MusicTrackList_GetOrAdd(const char *file);     /* loads a sample */
}
/* the same code in all five AddSample functions */
template <class T> static inline void Add(T *to, void *sample) {
    if (to->last) {
        SampleNode *n = new SampleNode(sample, to->last);
        to->last->next = n;
        to->last = n;
    } else {
        SampleNode *n = new SampleNode(sample, 0);
        to->first = n;
        to->last = n;
    }
}
extern "C" void MusicTrack_AddFile(MusicTrack *s, const char *file) {
    if (strlen(file) >= 1 && sda_m6cbd) {
        Add(s, MusicTrackList_GetOrAdd(file));
        s->samples++;
    }
}
