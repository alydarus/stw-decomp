/* Level_ctor @ 80073118  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* Field names: kept: 8007490c Level_IsKept returns it */
/* Constructor with its base constructor inlined: the vtable pointer goes 80317530 (base) then 80317510; the
 * destructor 80073160 restores them in the opposite order before 80268d78. The only caller allocates 0x244 bytes
 * (li r3,0x244 at 800dea4c, 80268b30) and keeps the constructor result in r3 (800dea68). Body: byte +0x230 cleared,
 * 99 words from +0xa4 cleared (mtctr 0x63), then byte +0x231 (same written form as 801f565c, Astra review 16). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct T_80073118 {
    void *vtbl;
    u8 pad4[0xa4 - 0x4];
    u32 xa4[99];
    u8 kept;
    u8 x231;
    u8 pad232[0x244 - 0x232];
};

extern "C" {
extern u8 D_80317530[];
extern u8 D_80317510[];
}

static inline void base_ctor_80073118(T_80073118 *t)
{
    t->vtbl = D_80317530;
}

extern "C" T_80073118 *Level_ctor(T_80073118 *t)
{
    base_ctor_80073118(t);
    t->vtbl = D_80317510;
    t->kept = 0;
    for (int i = 0; i < 99; i++) {
        t->xa4[i] = 0;
    }
    t->x231 = 0;
    return t;
}
