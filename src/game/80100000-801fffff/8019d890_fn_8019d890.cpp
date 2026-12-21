/* fn_8019d890 @ 8019d890  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and corrected by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The clean caller 0x8019d6cc declares the C entry point with void *. GC 0x8019d8b8..0x8019d8cc,
   its twin 0x8019d938..0x8019d948 and Xbox 0x3c7a6..0x3c7b3 compute the same indexed record.
   dec_first takes the handle as its second argument: GC 0x8019d8e0..0x8019d8e8 and Xbox 0x3c7bc..0x3c7c8 pass it, and 0x8019a7d0 reads its key at +4. */
/* store: the SpriteStore of the impact pool. The loader 8019d244 fills the one at +0x10 of the pool with 80199fd4
   and hands it to 8019d778, which keeps it at +0x3a8 of each element.
   spr (+0x368) is the name of 8019ee54 for the same sixteen pointers. */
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
    H *spr[16];
    char *store;
};

extern "C" void dec_first(char *, H *);

extern "C" void fn_8019d890(void *object) {
    O *o = static_cast<O *>(object);
    u32 i;
    for (i = 0; i < 16; i++) {
        Q *q = o->spr[i]->cur();
        if (q->xc != 0xffffffff) {
            q->xc = 0xffffffff;
            dec_first(o->store + 0xc, o->spr[i]);
        }
    }
}
