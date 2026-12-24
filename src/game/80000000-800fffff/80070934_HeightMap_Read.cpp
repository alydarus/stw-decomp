/* 80070934 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HeightMap_Read; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* PackedFile { end @ +0x8, cur @ +0x14, ReadRaw vtable slot 5 } from siblings 80075524_Waypoints_Load.cpp and 80076bf0.cpp. */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct T { u32 x0; u32 m[5][5]; };
struct PackedFile {
    int x0, x4; char *end; int xc, x10; char *cur; int x18;
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void ReadRaw(void *, u32);
};
extern "C" void CopyBytes(void *, char *, u32);
extern "C" void HeightMap_Read(T *t, PackedFile *s);
static inline void rd(PackedFile *s, void *d, u32 n) {
    if (s->cur + n >= s->end) {
        u32 k = s->end - s->cur;
        CopyBytes(d, s->cur, k);
        s->cur += k;
        if (k != n) s->ReadRaw((char *)d + k, n - k);
    } else {
        CopyBytes(d, s->cur, n);
        s->cur += n;
    }
}
#define SWM(x) (((x) >> 24) | (((x) >> 8) & 0xff00) | (((x) << 8) & 0xff0000) | ((x) << 24))
void HeightMap_Read(T *t, PackedFile *s) {
    u32 i, j;
    rd(s, t, 4);
    rd(s, t->m, 0x64);
    t->x0 = SWM(t->x0);
    for (i = 0; i < 5; i ++) {
        for (j = 0; j < 5; j ++) {
            t->m[i][j] = SWM(t->m[i][j]);
        }
    }
}
