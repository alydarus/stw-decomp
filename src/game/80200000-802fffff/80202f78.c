/* 80202f78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80202f78; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80200268 passes bolt +0x48 to 80200894 as scale and reduces the last segment offsets
   when the high bit at +0x50 is set. 802014dc supplies beam endpoints. 8020304c decrements +0x4c.
   The base scale at 8047dfbc (r2 - 0x4344) is 4.5f. */
#include "match/ctx.h"

typedef struct {
    char pad0[0x48];
    f32 scale;
    s32 timer;
    u8 taper : 1;
} Bolt;
typedef struct { f32 x, y, z, w; } Vec4;

extern int sda_m6630;
float fn_80206100(void *);
void fn_80203088(void *, const Vec4 *, const Vec4 *, Bolt *);

void fn_80202f78(void *pattern, const Vec4 *left, const Vec4 *right, const Vec4 *end,
                 Bolt *bolts, u8 count) {
    int i;
    for (i = 0; i < count; i++) {
        float random = fn_80206100(&sda_m6630);
        Bolt *bolt = &bolts[i];
        bolt->taper = 1;
        bolt->scale = 4.5f + random;
        bolt->timer = 100000000;
        if (i % 2) {
            fn_80203088(pattern, left, end, bolt);
        } else {
            fn_80203088(pattern, right, end, bolt);
        }
    }
}
