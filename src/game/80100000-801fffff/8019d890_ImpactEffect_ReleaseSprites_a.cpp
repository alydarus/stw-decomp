/* ImpactEffect_ReleaseSprites_a @ 8019d890  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and corrected by GPT-6.2 Astra)
   The clean caller 0x8019d6cc declares the C entry point with void *. GC 0x8019d8b8..0x8019d8cc,
   its twin 0x8019d938..0x8019d948 and Xbox 0x3c7a6..0x3c7b3 compute the same indexed record.
   PageTable_RemoveUse takes the handle as its second argument: GC 0x8019d8e0..0x8019d8e8 and Xbox 0x3c7bc..0x3c7c8 pass it, and 0x8019a7d0 reads its key at +4. */
#include "match/ctx.h"

struct Q {
    char p[0xc];
    u32 xc;
};

struct H {
    Q *x0;
    u16 x4;
    u16 x6;
    Q *cur() { return &x0[x6]; }
};

struct O {
    char p[0x368];
    H *sprites[16];
    char *pool;
};

extern "C" void PageTable_RemoveUse(char *, H *);

extern "C" void ImpactEffect_ReleaseSprites_a(void *object) {
    O *o = static_cast<O *>(object);
    u32 i;
    for (i = 0; i < 16; i++) {
        Q *q = o->sprites[i]->cur();
        if (q->xc != 0xffffffff) {
            q->xc = 0xffffffff;
            PageTable_RemoveUse(o->pool + 0xc, o->sprites[i]);
        }
    }
}
