/* 8000a2a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8000a2a4_cpp */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned short u16;
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void *__construct_new_array(void *, void (*)(), void *, int, int);
extern "C" void __ct__8WideCharFv();
extern "C" char D_80311570[];
/* header table, in this file's data dropped by the linker; its strings open this file's pool at 0x802df2c0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline u32 al4w(u32 s) { u32 w = (s + 3) >> 2; return w * 4; }
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void *operator new(unsigned long s) { return Memory_Alloc(s, D_80311570, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct H { u16 v; H(u16 x) : v(x) {} };
template <class E> struct Pool {
    E *base; Pool *next; Pool *owner; u32 cap; u32 cnt;
    Pool(int n, const E &v) {
        next = 0; owner = 0; cap = n; cnt = 0;
        base = (E *)Alloc(al4w(cap * sizeof(E)));
        while (cnt < cap) base[cnt++] = v;
    }
};
template <class E> struct Vec {
    E *arr; u32 cap; u32 n;
    Vec(int c) { cap = c; n = 0; arr = (E *)Alloc(al4w(cap * sizeof(E))); }
};
struct C;
struct UNI_STRING { C *b; UNI_STRING(const char *s); };
struct WStringPool { ~WStringPool(); };
struct WStr;
extern H sda_m78b8, sda_m7888;
extern "C" WStr *__ct__10UNI_STRINGFPCc(WStr *, const char *);
extern "C" void __ct__10UNI_STRINGFPCUsUs(WStr *, u16 *, u16);
extern "C" u32 sda_m7fe8;
extern "C" u16 *sda_m786c;
extern "C" void CopyBytes(void *, void *, u32);
/* two earlier functions of this file, shown because they put the file name and "0" in the string pool first.
   0x800076c4, start only: make the shared character buffer larger */
void GrowBuffer(u32 n) {
    u16 *old = sda_m786c;
    sda_m786c = (u16 *)Alloc(n * sizeof(u16));
    CopyBytes(sda_m786c, old, sda_m7fe8 * sizeof(u16));
    sda_m7fe8 = n;
    Memory_Free(old);
}
/* 0x8000810c: appends n in decimal */
void AppendDecimal(WStr *out, u32 n) {
    u16 digit[32];
    u16 i = 31;
    if (n == 0) {
        __ct__10UNI_STRINGFPCc(out, "0");
        return;
    }
    digit[0] = sda_m78b8.v;
    while (n != 0) {
        digit[--i] = n % 10 + sda_m7888.v;
        n /= 10;
    }
    __ct__10UNI_STRINGFPCUsUs(out, &digit[i], 31 - i);
}
static H g1(0x7fff);
static H g2(0x4000);
H sda_m78b8(0);
H gbom(0xfeff);
H gsp(0x20);
H gus(0x5f);
H gnb(0xa0);
H gzw(0x200b);
H gfe(0xfffe);
H gtab(9);
H gcr(0xd);
H glf(0xa);
H gls(0x2028);
H gps(0x2029);
H sda_m7888(0x30);
H gc9(0x39);
H gdot(0x2e);
H gcA(0x41);
H gcZ(0x5a);
H gca(0x61);
H gcz(0x7a);
H ghexU[16] = { 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46 };
H ghexL[16] = { 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x61, 0x62, 0x63, 0x64, 0x65, 0x66 };
void *gheap = __construct_new_array(Alloc(0x4010), __ct__8WideCharFv, 0, 2, 0x2000);
void *sda_m7868 = gheap;
void *sda_m7864 = gheap;
struct Block_80009fbc : Pool<void *> { Block_80009fbc(int n, void *const &v) : Pool<void *>(n, v) {} ~Block_80009fbc(); };    /* 0x80009f58 */
struct Vec_800093e8 : Vec<UNI_STRING *> { Vec_800093e8(int c) : Vec<UNI_STRING *>(c) {} ~Vec_800093e8(); };    /* 0x800093e8 */
Block_80009fbc D_8034c18c(0x40, 0);
Vec_800093e8 D_8034c1ac(0x40);
UNI_STRING *sda_m7860 = new UNI_STRING("");
WStringPool gg;
