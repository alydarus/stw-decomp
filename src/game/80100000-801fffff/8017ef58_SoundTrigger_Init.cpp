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

extern "C" {
extern u8 sda_m6cbd;
extern char D_8032e2b0[];
extern char D_802feb78[];
void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
int *SoundStream_Load(const char *name);
}

struct Link {
    int *sample;
    Link *prev;
    Link *next;
    Link(int *s, Link *p) : sample(s), prev(p), next(0) {}
    void *operator new(unsigned long size) { return Memory_Alloc(size, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4); }
};

struct Track {
    char p0[4];
    u8 slot;
    bool b80 : 1, b40 : 1, active : 1;
    u8 b1f : 5;
    u8 count;
    char p7;
    Link *head;
    Link *tail;
    char p10[8];
    f32 volume;
    char p1c[4];
    f32 range_squared, near_range, delay, falloff;
    int flags;
    f32 stream_volume, stream_full_volume, fade_out, fade_in;    /* delay and fades in frames (801841fc) */

    void push(int *sample) {
        if (tail) {
            Link *n = new Link(sample, tail);
            tail->next = n;
            tail = n;
        } else {
            Link *n = new Link(sample, 0);
            head = n;
            tail = n;
        }
        count++;
    }
};

extern "C" void SoundTrigger_Init(Track *t, const char *name, u8 slot, f32 a, f32 b, f32 c, f32 d, f32 e,
                            int on, f32 f, f32 g, f32 h, int w, u8) {
    if (sda_m6cbd) {
        t->count = 0;
        t->push(SoundStream_Load(name));
        t->range_squared = b * b;
        t->near_range = a;
        t->falloff = d;
        t->volume = c;
        t->slot = slot;
        t->stream_volume = f;
        t->stream_full_volume = f;
        t->flags = w;
        t->fade_in = g;
        t->fade_out = h;
        t->delay = e;
        t->active = on != 0;
    }
}
