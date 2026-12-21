/* FUN_800fefc0 @ 800fefc0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* FakeInt constructor 800f45c8 sets the base vtable at +0xc. Table 80322ea4 overrides Set with 800f3870. */
#include "match/ctx.h"

typedef struct FakeInt {
    char x0[0xc];
    void *vtbl;
} FakeInt;

extern char D_80322EA4[];
void fn_800f45c8(FakeInt *);

FakeInt *fn_800fefc0(FakeInt *self) {
    fn_800f45c8(self);
    self->vtbl = D_80322EA4;
    return self;
}
