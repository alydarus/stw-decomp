/* 80265b3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func alloc__10Pool<3S50>FRC3S50 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned long size_t;
typedef unsigned int u32;
extern "C" char D_8033E268[];
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030d168 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* earlier function of this file (0x8026549c), shortened to the parts that fill the string pool before this one */
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
void *LoadSampleBank(char *table, char *data, const char *name, u32 size) {
    strcpy(table, "s_cache/");
    strcat(strcat(table, name), ".spt");
    strcpy(data, "s_cache/");
    strcat(strcat(data, name), ".spd");
    return Memory_Alloc(size, D_8033E268, "gc_lg_snd_samples.cpp", 0xff, 0x20);
}
inline void *operator new(size_t s) { return Memory_Alloc(s, D_8033E268, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new(size_t, void *p) { return p; }
inline void *operator new[](size_t s) { return Memory_Alloc(s, D_8033E268, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct S50 { int w[20]; };
struct SoundSampleList {
    S50 *base; SoundSampleList *next; SoundSampleList *owner; u32 cap; u32 cnt;
    S50 *AllocItems(u32 n) { return (S50 *)operator new[]((n * sizeof(S50) + 3) & ~3); }
    SoundSampleList(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = AllocItems(cap); }
    SoundSampleList() : next(0), owner(0) { cap = 8; cnt = 0; base = AllocItems(cap); }
    S50 *Append(const S50 &v) {
        if (cnt < cap) return new (&base[cnt++]) S50(v);
        if (next == 0) { next = new SoundSampleList(cap * 2); next->owner = this; }
        return next->Append(v);
    }
};

/* one caller, so that the compiler writes the member function out */
S50 *Use(SoundSampleList *p, const S50 &v) { return p->Append(v); }
