/* SoundDef3D_Init @ 8018027c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (string-pool padding function and raw struct removed).
   Same shape as 8017ef58: when the flag at r13-0x6cbd is set it clears the node count at +0x8, appends a 12-byte
   node holding SoundSample_Load(name, 1) to the list at +0x0/+0x4 and copies the parameters into the record (r7/r8 are
   not read). The allocator calls (Memory_Alloc with D_8032e2b0, header name at D_802feb78 + 0x172, line 0x33,
   align 4) with a null test and field stores are a `new` with an inline constructor; the tail is re-read after the
   allocation, so it is the constructor argument. SoundSample_Load copies the string in r3 and never reads r4; the 1 is
   what this caller passes. The flag at bit 0x80 of +0x9 goes through subfe without clrlwi (`bool` bit-field). */
/* GC 802659c4..d4 passes the returned 0x50-byte record to 8029bc00, which dereferences it. At 80186598/a0 the caller supplies an unsigned byte in r7. */
/* Names: the script parser 801841fc and the callback 80186b84 (the DOL's own argument order), FxHandle_play 80180b20, which
   uses each of them, and SoundVoices_Claim3D 8015f37c, which gives up the voice of the least priority. */
#include "match/ctx.h"
#define SOUND_BIT bool    /* the DOL stores the comparison without a mask */
#include "include/sound.h"

extern "C" {
extern u8 sda_m6cbd;
extern const char D_8032e2b0[];
/* texts of the shared header; they open the strings of this unit at 0x802feb78 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
void *Memory_Alloc(u32 size, const char *file, const char *name, int line, u32 align);
void *SoundSample_Load(const char *name, int mode);
}

/* a node from the heap of this file */
struct NewNode : SampleNode {
    NewNode(void *s, SampleNode *p) : SampleNode(s, p) {}
    void *operator new(unsigned long n) { return Memory_Alloc(n, D_8032e2b0, "GC_HW2_Release_Prefix.h", 0x33, 4); }
};
static inline void Append(SoundDef3D *to, void *sample) {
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
extern "C" void SoundDef3D_Init(f32 min_distance, f32 max_distance, f32 doppler, f32 priority, f32 falloff, f32 pitch_low, f32 pitch_high, f32 volume_low, SoundDef3D *c, const char *name,
                            u8 chance, int x2a0, u8, int, int flags, f32 volume, f32 delay) {
    if (sda_m6cbd) {
        c->samples = 0;
        Append(c, SoundSample_Load(name, 1));
        c->range_squared = max_distance * max_distance;
        c->min_distance = min_distance;
        c->doppler = doppler;
        c->falloff = falloff;
        c->priority = priority;
        c->chance = chance;
        c->flags = flags;
        c->pitch_low = pitch_low;
        c->pitch_high = pitch_high;
        c->volume_low = volume_low;
        c->volume = volume;
        c->delay = delay;
        c->b0 = x2a0 != 0;
    }
}
