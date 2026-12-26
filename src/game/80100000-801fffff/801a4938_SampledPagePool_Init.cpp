/* 801a4938 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__15SampledPagePoolFi */
//CPP
#include "match/ctx.h"
#include "match/new_array.h"


#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80300ec8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030103a */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
extern "C" { char D_8032ea68[] = "sampled_effects.cpp"; }
extern "C" char D_8038b774[];
extern "C" void __ct__10SpritePageFv(void);
extern "C" void __dt__10SpritePageFv(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void Memory_Free(void *);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct E {
    int x0; u16 x4; u16 x6;
    E &operator=(const E &o) { x0 = o.x0; x4 = o.x4; x6 = o.x6; return *this; }
};
extern "C" void SpriteManager_NewKeySet(void *, E *);
struct AE {
    E *p;
    void set(u32 c) {
        if (p) { __destroy_new_array(p, (void *)__dt__10SpritePageFv); p = 0; }
        if (c) p = (E *)__construct_new_array(Alloc(c * sizeof(E) + ARRAY_HEADER), (void *)__ct__10SpritePageFv, (void *)__dt__10SpritePageFv, sizeof(E), c);
    }
};
struct AB {
    u8 *p;
    void set(u32 c) {
        if (p) { Memory_Free(p); p = 0; }
        if (c) p = (u8 *)Alloc(c);
    }
};
struct SampledPagePool {
    u8 x0; int x4; u16 x8; int xc; AE x10; AB x14; AE x18;
    void Init(int cnt);
};
void SampledPagePool::Init(int cnt) {
    if (x0) return;
    x4 = 0;
    x8 = 0;
    xc = cnt;
    x10.set(xc);
    x14.set((xc + 7) >> 3);
    x18.set(xc * 16);
    for (int i = 0; i < (xc + 7) >> 3; i++) x14.p[i] = 0;
    for (int i = 0; i < xc; i++) SpriteManager_NewKeySet(D_8038b774, &x10.p[i]);
    int k = 0;
    u16 a1; E *p; int a0; E *d; E *s;
    for (int i = 0; i < xc; i++) {
        s = x10.p;
        p = &s[i];
        for (int j = 0; j < 16; j++) {
            int tt[2];
            E *t = (E *)tt;
            a0 = p->x0;
            a1 = p->x4;
            d = &x18.p[k++];
            t->x0 = a0;
            t->x4 = a1;
            t->x6 = j;
            d->x0 = a0; d->x4 = a1; d->x6 = j;
        }
    }
    x0 = 1;
}
