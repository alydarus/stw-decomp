/* SoundTables_Pick2D @ 80159a54  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: GPT-6.2 Astra) */
/* Rng_int forwards its arguments to GC 8007c1dc, which updates the seed through its first argument and scales the returned integer by the second argument plus one. Xbox 0x112a0 also updates the generator and uses its stack argument as the bound. */
/* GC 8017fdcc stores the returned pointer at handle+4; 8017fee8 and 8017fef4 fetch the definition and read its byte at +0xa. */
#include "match/ctx.h"

struct SoundDef;
struct N { SoundDef *x0; u32 x4; N *x8; };
struct T {
    N *head;
    u32 x4;
    u8 n;
    SoundDef *at(int index) const {
        int i = 0;
        for (N *p = head; p; p = p->x8, ++i) {
            if (i == index) return p->x0;
        }
        return 0;
    }
};
struct G {
    u16 h0, h2; T *tab;
    T &entry(int id, int k) { return tab[k + (id - 74) * h2]; }
};

extern "C" {
extern G sda_m6e50;
extern u8 sda_m6cbd;
extern int sda_m6630;
int Rng_int(int *, int);

SoundDef *SoundTables_Pick2D(int id, int k) {
    SoundDef *result = 0;
    if (sda_m6cbd && id >= 74 && id < 102) {
        int r = Rng_int(&sda_m6630, sda_m6e50.entry(id, k).n - 1);
        result = sda_m6e50.entry(id, k).at(r);
    }
    return result;
}
}
