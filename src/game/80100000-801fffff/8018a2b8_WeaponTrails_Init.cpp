/* 8018a2b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrails_Init; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018a2b8 allocates five slots ("weapon_trail.cpp", 8032e410). 8018a674 claims a free slot, 8018a790 releases it. 8018a420 clears +0x19 on teardown. */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" char D_8032e410[] = "weapon_trail.cpp";
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ff2a0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
inline void *operator new(size_t s) { return Memory_Alloc(s, D_8032e410, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct Vec4 { char d[0x10]; Vec4(); };
struct WeaponTrailPathPart { char d[0x6c]; WeaponTrailPathPart(); };
struct E1 { E1() {} };
struct WeaponTrail {
    Vec4 a[0x28];
    Vec4 b[0x28];
    char p500[0xc];
    struct FB { F8 f; FB() { f.c = 0; } } f50c;
    int x510;
    char p514[8];
    WeaponTrailPathPart c[0xc];
    int xa2c;
    char pa30[8];
    WeaponTrailPathPart d[0xc];
    int xf48;
    char pf4c[8];
    E1 *empty_object;
    static u32 sn;
    static int sx;
    WeaponTrail() : x510(0), xa2c(0xc), xf48(0xc) {
        if (sn++ == 0) sx = 0;
        empty_object = new E1;
    }
};
struct WeaponTrails {
    WeaponTrail *slots[5];
    u8 used[5];
    u8 initialized;
};
extern "C" void WeaponTrails_Init(WeaponTrails *o) {
    s8 i;
    for (i = 0; i < 5; i++) {
        o->used[i] = 0;
        o->slots[i] = new WeaponTrail;
    }
    o->initialized = 1;
}
