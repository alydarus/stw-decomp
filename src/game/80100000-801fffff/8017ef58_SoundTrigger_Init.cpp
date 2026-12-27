/* SoundTrigger_Init @ 8017ef58  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (string-pool padding function and raw struct removed).
   When the flag at r13-0x6cbd is set: clears the link count at +0x6, appends a 12-byte link holding
   SoundStream_Load(name) to the list at +0x8/+0xc and copies the parameters into the record. The two allocator calls
   (Memory_Alloc with D_8032e2b0, header name at D_802feb78 + 0x172, line 0x33, align 4) followed by a null test
   and the field stores are a `new` with an inline constructor; the tail is re-read after the allocation
   (lwz 0xc before the stores), so it is the constructor argument. The flag stored at bit 0x20 of +0x5 goes
   through subfe without clrlwi, i.e. a `bool` bit-field (a u8 bit-field adds clrlwi). 80186334..64 supplies the name, eight floats and a final byte in r8
   unused here. 80267e10..18 writes the loaded sample ID through the slot pointer it returns. */
#include "match/ctx.h"
#define SOUND_BIT bool    /* the DOL stores the comparison without a mask */
#include "include/sound.h"

extern "C" {
extern u8 sda_m6cbd;
extern char D_8032e2b0[];
/* texts of the shared header; they open the strings of this unit at 0x802feb78 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
void *SoundStream_Load(const char *name);
}

/* a node from the heap of this file */
struct NewNode : SampleNode {
    NewNode(void *s, SampleNode *p) : SampleNode(s, p) {}
    void *operator new(unsigned long n) { return Memory_Alloc(n, D_8032e2b0, "GC_HW2_Release_Prefix.h", 0x33, 4); }
};
static inline void Append(SoundTrigger *to, void *sample) {
    if (to->last) {
        SampleNode *n = new NewNode(sample, to->last);
        to->last->next = n;
        to->last = n;
    } else {
        SampleNode *n = new NewNode(sample, 0);
        to->first = n;
        to->last = n;
    }
    to->samples++;
}
extern "C" void SoundTrigger_Init(SoundTrigger *t, const char *name, u8 chance, f32 min_distance, f32 max_distance, f32 priority, f32 falloff, f32 delay,
                            int x2a0, f32 volume, f32 fade_in, f32 fade_out, int flags, u8) {
    if (sda_m6cbd) {
        t->samples = 0;
        Append(t, SoundStream_Load(name));
        t->range_squared = max_distance * max_distance;
        t->min_distance = min_distance;
        t->falloff = falloff;
        t->priority = priority;
        t->chance = chance;
        t->volume = volume;
        t->full_volume = volume;
        t->flags = flags;
        t->fade_in = fade_in;
        t->fade_out = fade_out;
        t->delay = delay;
        t->b2 = x2a0 != 0;
    }
}
