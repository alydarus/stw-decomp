/* fn_8019d498 @ 8019d498  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Rewritten from its structural twin 8020e994 (src/game/80200000-802fffff/8020e994_FUN_8020e994.c), in the earlier
 * public revision e42a817, as the C++ it is: 802c2f6c is __destroy_new_array, so x8 is freed with delete[] and
 * 8019f1d4 is the element destructor (null test, destroys the 16 x 0x30 member array at +0x68 through 802c2fe8, then
 * operator delete when its short flag is > 0). 80268d78 is that operator delete: every deleting destructor calls it
 * after the same flag test (e.g. 801580c4).
 * Sizes from the allocating function 8019d244: x8 = new[] of 0x3dc-byte elements (802c3214 with 0x3dc), xc = n * 4
 * bytes from fn_80268b30. clear_nested_table reads +4 and +8 of x10 and hands +0xc to fn_8019a618, which reads 0x10 bytes. */
/* store: the SpriteStore of the impact pool. The loader 8019d244 fills the one at +0x10 of the pool with 80199fd4
   and hands it to 8019d778, which keeps it at +0x3a8 of each element. */
//CPP
#include "match/ctx.h"

struct E8019f194 {
    ~E8019f194();
    char pad0[0x30];
};

struct E8019f1d4 {
    ~E8019f1d4();
    char pad0[0x68];
    E8019f194 x68[16];
    char pad368[0x3dc - 0x368];
};

struct T80199f24 {
    char x0[0x1c];
};

struct S8019d498 {
    char pad0[8];
    E8019f1d4 *x8;
    u32 *xc;
    T80199f24 store;
};

extern "C" void clear_nested_table(void *);

extern "C" void fn_8019d498(S8019d498 *o) {
    if (o->x8) {
        delete[] o->x8;
        o->x8 = 0;
    }
    if (o->xc) {
        ::operator delete(o->xc);
        o->xc = 0;
    }
    clear_nested_table(&o->store);
}
