/* FUN_800fef2c @ 800fef2c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* FakeInt constructor 800f45c8 sets the base vtable at +0xc. Table 80322e98 overrides Set with 800f38c8. */
#include "match/ctx.h"

typedef struct FakeInt {
    char x0[0xc];
    void *vtbl;
} FakeInt;

extern char D_80322E98[];
void fn_800f45c8(FakeInt *);

FakeInt *fn_800fef2c(FakeInt *self) {
    fn_800f45c8(self);
    self->vtbl = D_80322E98;
    return self;
}
