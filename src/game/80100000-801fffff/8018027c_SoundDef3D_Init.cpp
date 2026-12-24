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

struct SampleRecord;
extern "C" {
extern u8 sda_m6cbd;
extern const char D_8032e2b0[];
extern const char D_802feb78[];
void *Memory_Alloc(u32 size, const char *file, const char *name, int line, u32 align);
SampleRecord *SoundSample_Load(const char *name, int mode);
}

struct Node {
    SampleRecord *value;
    Node *prev;
    Node *next;
    Node(SampleRecord *v, Node *after) : value(v), prev(after), next(0) {}
    void *operator new(unsigned long n) { return Memory_Alloc(n, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4); }
};

struct Chain {
    Node *first;
    Node *last;
    u8 size;
    bool enabled : 1, b40 : 1, b20 : 1;
    u8 b1f : 5;
    u8 chance;
    char pb;
    f32 range_sq;
    f32 min_distance;
    f32 delay;          /* frames before the start: goes to +0x82 of the voice, which 802643a0 counts down */
    f32 doppler;
    int flags;
    f32 priority, falloff, pitch_low, pitch_high, volume_low, volume;

    void append(SampleRecord *v) {
        if (last) {
            Node *n = new Node(v, last);
            last->next = n;
            last = n;
        } else {
            Node *n = new Node(v, 0);
            first = n;
            last = n;
        }
        size++;
    }
};

extern "C" void SoundDef3D_Init(f32 min_distance, f32 max_distance, f32 doppler, f32 priority, f32 falloff, f32 pitch_low, f32 pitch_high, f32 volume_low, Chain *c, const char *name,
                            u8 chance, int enabled, u8, int, int flags, f32 volume, f32 delay) {
    if (sda_m6cbd) {
        c->size = 0;
        c->append(SoundSample_Load(name, 1));
        c->range_sq = max_distance * max_distance;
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
        c->enabled = enabled != 0;
    }
}
