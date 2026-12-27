/* 801ffee8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"GC_HW2_Release_Prefix.h"
};
extern "C" { char D_80337680[] = "plasma.cpp"; }
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void __ct__9ModelTintFv(void);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80337680, "GC_HW2_Release_Prefix.h", 0x38, 4); }
enum { ARRAY_HEADER = 0x10 };    /* room new[] takes in front of an array with constructors */
struct ModelTint { char p[0x48]; ModelTint(); };
struct PlasmaBolt { char p[0x54]; PlasmaBolt(); };
struct Vec4 { char p[0x10]; Vec4(); };
#include "include/shared/plasma_pattern.h"
struct StabPowerPattern : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    char p[8]; StabPowerPattern() {} };
struct ShieldBoltPattern : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    char p[12]; ShieldBoltPattern() {} };
struct RadiusPowerPattern : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    char p[40]; RadiusPowerPattern() {} };
struct PlasmaPattern3 : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    char p[36]; PlasmaPattern3() {} };
struct BeamPattern : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    BeamPattern() {} };
struct ElectrocutedPattern : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    char p[8]; ElectrocutedPattern() {} };
struct SwarmLinkPattern : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    SwarmLinkPattern() {} };
struct PlasmaPattern7 : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    char p[40]; PlasmaPattern7() {} };
struct MedusaHairPattern : PlasmaPattern {
    virtual int Update(Bolt *bolts, u8 count);
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);
    char p[4]; MedusaHairPattern() {} };
static inline ModelTint *newarr(u32 c) { return (ModelTint *)new (D_80337680, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[c]; }
struct P {
    u32 n; u32 m; int x8; ModelTint *p;
    P() : n(0xa0), m(0x3e), x8(0), p(0) {
        p = newarr(n);
        for (u32 i = 0; i < n; i++) {}
    }
};
struct B1 { u8 b; B1() : b(0) {} };
struct BF { u8 b7 : 1; u8 r : 7; };
struct Plasma {
    P x0;
    int x10;
    PlasmaBolt a[8];
    B1 x2b4;
    StabPowerPattern d1; ShieldBoltPattern d2; RadiusPowerPattern d3; PlasmaPattern3 d4; BeamPattern d5; ElectrocutedPattern d6; SwarmLinkPattern d7; PlasmaPattern7 d8; MedusaHairPattern d9;
    Vec4 b[8];
    Vec4 c[8];
    Vec4 d[8];
    int x4f0, x4f4;
    ModelTint e[8];
    int x738;
    int x73c, x740;
    BF x744;
    int x748, x74c;
    Plasma();
    void BuildNoiseTable();
    void Reset();
};
Plasma::Plasma() {
    x73c = 0;
    x740 = 0;
    x744.b7 = 0;
    x748 = 0;
    x74c = 0;
    BuildNoiseTable();
    Reset();
}
