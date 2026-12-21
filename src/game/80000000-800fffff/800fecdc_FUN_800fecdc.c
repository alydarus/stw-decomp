/* FUN_800fecdc @ 800fecdc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* FakeInt constructor 800f45c8 sets the base vtable at +0xc. Table 80322e68 overrides Set with 800f3a64. */
#include "match/ctx.h"

typedef struct FakeInt {
    char x0[0xc];
    void *vtbl;
} FakeInt;

extern char D_80322E68[];
void fn_800f45c8(FakeInt *);

FakeInt *fn_800fecdc(FakeInt *self) {
    fn_800f45c8(self);
    self->vtbl = D_80322E68;
    return self;
}
