/* 8017fb20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundDef2D_Init */
//CPP
/* Names: as in SoundDef3D_Init 8018027c; the values come from the script parser 801841fc by way of 80185384. */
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
struct SampleNode {
    void *sample; SampleNode *prev; SampleNode *next;
    SampleNode(void *s, SampleNode *p) : sample(s), prev(p), next(0) {}
    SampleNode(void *s) : sample(s), prev(0), next(0) {}
};
struct SoundDef2D {
    SampleNode *head; SampleNode *tail;
    u8 count;
    bool b9 : 1;    /* value of script operation 42 */
    u8 chance;
    char pb;
    float doppler;
    int flags;
    float priority, pitch_low, pitch_high, volume_low, volume, delay;
};
extern "C" u8 sda_m6cbd;
extern "C" void *SoundSample_Load(const char *, int);
extern "C" void SoundDef2D_Init(float doppler, float priority, float pitch_low, float pitch_high, float volume_low, float volume, float delay,
                                SoundDef2D *def, const char *name, u8 chance, int op42, int unused1, int unused2, int flags) {
    if (sda_m6cbd) {
        void *sample;
        def->count = 0;
        sample = SoundSample_Load(name, 0);
        if (def->tail) {
            SampleNode *n = new SampleNode(sample, def->tail);
            def->tail->next = n;
            def->tail = n;
        } else {
            SampleNode *n = new SampleNode(sample);
            def->head = n;
            def->tail = n;
        }
        def->count++;
        def->doppler = doppler;
        def->priority = priority;
        def->chance = chance;
        def->flags = flags;
        def->pitch_low = pitch_low;
        def->pitch_high = pitch_high;
        def->volume_low = volume_low;
        def->volume = volume;
        def->delay = delay;
        def->b9 = op42 != 0;
    }
}
