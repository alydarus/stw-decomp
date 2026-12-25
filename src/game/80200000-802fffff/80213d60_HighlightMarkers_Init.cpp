/* 80213d60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__16HighlightMarkersFi */
//CPP
#include "match/ctx.h"
#include "match/new_array.h"
#include "include/shared/identity_matrix.h"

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
extern "C" { char D_803398c8[] = "se_highlight.cpp"; }
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void HighlightMarker_ctor(void);
extern "C" void HighlightMarker_dtor(void);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_803398c8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct HighlightMarker { char p[0x1cc]; void Init(int i); };
struct M4 { float m[16]; M4() {
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
    m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
    m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f; } };
extern M4 D_803dfa6c;
extern float sda_m65c0;
struct A1 { HighlightMarker *p; void set(u32 n) { if (p) { __destroy_new_array(p, (void *)HighlightMarker_dtor); p = 0; } if (n) p = (HighlightMarker *)__construct_new_array(Alloc(n * 0x1cc + ARRAY_HEADER), (void *)HighlightMarker_ctor, (void *)HighlightMarker_dtor, 0x1cc, n); } };
struct A2 { HighlightMarker **p; void set(u32 n) { if (p) { Memory_Free(p); p = 0; } if (n) p = (HighlightMarker **)Alloc(n * 4); } };
struct HighlightMarkers { int x0; int x4; A1 x8; A2 xc; void Init(int n); };
void HighlightMarkers::Init(int n) {
    int i;
    x0 = n;
    x4 = 0;
    x8.set(x0);
    xc.set(x0);
    for (i = 0; i < x0; i++) {
        x8.p[i].Init(i);
        xc.p[i] = &x8.p[i];
    }
    D_803dfa6c = ((const M4 &)IdentityMatrix());
    sda_m65c0 = 0.0f;
}
