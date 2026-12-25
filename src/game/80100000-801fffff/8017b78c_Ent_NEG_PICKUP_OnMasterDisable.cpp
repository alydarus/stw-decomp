/* Ent_NEG_PICKUP_OnMasterDisable @ 8017b78c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017bdf8 iterates the six slots at +0x20. GC 8017c9c4 identifies age at +0x28 and 8017cd40 releases
 * the handle at +0x38 through the handle pool at manager +0x104. */
/* GC 8017b7b4 tests the flag, 8017b7b8 forms the entry address and 8017b7c8 passes it to 8017cd40. */
/* GC 8017cd40 operates on a 0x4c-byte entry; 80219838 reads the index through its second argument. Xbox 0x12c6a0 calls 0x12ae40 on the entry and passes its index address to 0x15afb0. */
#include "match/ctx.h"

struct E {
    u8 p0[0x28];
    f32 age;
    u8 p2c[4];
    u8 b7:1, b6:1, b5:1, b4:1;
    u8 p31[7];
    int handle;
    u8 p3c[0x4c - 0x3c];
};
struct O { u8 p0[0x20]; E entries[6]; };
struct E_80219838 { char p0[0xf18]; };
struct S_80219838 { char p0[4]; int x4; E_80219838 *x8; E_80219838 **xc; };
struct M { u8 p0[0x104]; S_80219838 handles; };

extern "C" {
extern M *sda_m69c0;
void NegPickupShot_Stop(E *);
void PriestessesAttacking_Stop(S_80219838 *, int *);

void OnMasterDisable__14Ent_NEG_PICKUPFv(O *o) {
    E *e;
    for (u8 i = 0; i < 6; ++i) {
        E *entries = o->entries;
        if (entries[i].b6) {
            e = &entries[i];
            NegPickupShot_Stop(e);
            e->b7 = 0;
            e->b6 = 0;
            e->age = 0.0f;
            e->b4 = 1;
            if (e->handle != -1) PriestessesAttacking_Stop(&sda_m69c0->handles, &e->handle);
        }
    }
}
}
