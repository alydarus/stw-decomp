/* fn80206034 @ 80206034  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* memory_log.cpp (D_80338088 @ 0x80338088): static initializer (.ctors @ 0x802de23c) for D_803d843c
   (layout from siblings 80205df0/80205f98); __register_global_object is 0x802c2f24. */
#include "match/ctx.h"

typedef struct Arr {
    void *x0;
    s32 x4;
} Arr;

typedef struct T80205df0 {
    u8 x0;
    u8 x1;
    s32 x4;
    Arr x8;
    u32 x10;
} T80205df0;

extern s16 sda13_m6640;
extern s16 sda13_m663c;
extern T80205df0 D_803d843c;
extern char D_803d8430[];
extern T80205df0 *LoadLog_dtor(T80205df0 *, s16);
void *__register_global_object(void *obj, void *dtor, void *reg);

void fn_80206034(void) {
    sda13_m6640 = 0x7fff;
    sda13_m663c = 0x4000;
    D_803d843c.x8.x0 = 0;
    D_803d843c.x8.x4 = 0;
    D_803d843c.x0 = 0;
    D_803d843c.x1 = 0;
    __register_global_object(&D_803d843c, LoadLog_dtor, D_803d8430);
}
