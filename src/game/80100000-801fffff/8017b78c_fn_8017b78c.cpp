/* fn_8017b78c @ 8017b78c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: GPT-6.2 Astra) */
/* GC 8017b7b4 tests the flag, 8017b7b8 forms the entry address and 8017b7c8 passes it to 8017cd40. */
/* GC 8017cd40 operates on a 0x4c-byte entry; 80219838 reads the index through its second argument. Xbox 0x12c6a0 calls 0x12ae40 on the entry and passes its index address to 0x15afb0. */
#include "match/ctx.h"

struct E {
    u8 p0[0x28];
    f32 x28;
    u8 p2c[4];
    u8 b7:1, b6:1, b5:1, b4:1;
    u8 p31[7];
    int x38;
    u8 p3c[0x4c - 0x3c];
};
struct O { u8 p0[0x20]; E x20[6]; };
struct E_80219838 { char p0[0xf18]; };
struct S_80219838 { char p0[4]; int x4; E_80219838 *x8; E_80219838 **xc; };
struct M { u8 p0[0x104]; S_80219838 x104; };

extern "C" {
extern M *sda_m69c0;
void near2_8017cd40(E *);
void CL_80219838(S_80219838 *, int *);

void fn_8017b78c(O *o) {
    E *e;
    for (u8 i = 0; i < 6; ++i) {
        E *entries = o->x20;
        if (entries[i].b6) {
            e = &entries[i];
            near2_8017cd40(e);
            e->b7 = 0;
            e->b6 = 0;
            e->x28 = 0.0f;
            e->b4 = 1;
            if (e->x38 != -1) CL_80219838(&sda_m69c0->x104, &e->x38);
        }
    }
}
}
