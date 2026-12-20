/* 802267e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802267e0 */
//CPP
#include "match/ctx.h"



typedef unsigned char u8;
typedef unsigned int u32;
struct O { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void v35(); char p4[0x14 - 4]; void *x14[4]; u8 x24[4]; u8 x28; u8 x29; u8 x2a; u8 x2b; int x2c[4]; u8 x3c; };
extern "C" O *sda_m6518;
extern "C" O *sda_m6710;
extern "C" int D_803cc924[];
extern "C" u8 fn_80066434(O *);
extern "C" void *fn_802cd3cc(void *);
extern "C" void fn_801aed28(void *, int, int, void (*)(), O *, int, int);
extern "C" void fn_8007bad8(char *, ...);
extern "C" void fn_800666ac(O *);
extern "C" void fn_8022643c();
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803085e0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x80308752 */
static const char *earlierText[2] = {
    "DATA\\ENV\\%s\\CUTSCENE\\%s",
    "entity_classes_preload_anim_stream.cpp",
};
extern "C" void fn_802267e0(O *o);
static inline void body(O *o, u32 z) {
    u8 j;
    u32 i;
    sda_m6518 = o;
    for (i = z; i < 4; i++) {
        if (o->x29 != 0) {
            for (j = o->x2a; j < 4; j++) {
                if (o->x14[j] != 0 && fn_802cd3cc(o->x14[j]) != 0) {
                    fn_801aed28(o->x14[j], D_803cc924[i], 0x8000, fn_8022643c, o, 0, 0);
                    fn_8007bad8("Preloading [%s].\n", o->x14[j]);
                    o->x2c[j] = 1;
                    o->x2a = j + 1;
                    o->x24[j] = i;
                    break;
                }
            }
        } else {
            sda_m6710 = 0;
            fn_800666ac(o);
        }
    }
    sda_m6710 = o;
    o->x3c = 1;
}
extern "C" void fn_802267e0(O *o) {
    if (fn_80066434(o)) {
        if (o->x3c == 0) body(o, 0);
    } else if (o->x3c != 0) {
        o->v35();
    }
}
