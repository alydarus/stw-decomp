/* SoundVoices_ClaimSpeech @ 8015f28c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* One-slot member of the round-robin pools of 8015f37c (24 slots, sda_m6db4) and 8015f490 (4 slots, sda_m6dac):
   the same lazy reset of the cursor, a free slot is taken at once, otherwise the one with the largest x - +4 wins.
   GREY CALL, loop over a one-slot pool: the DOL keeps the slot count 1 in r31 (8015f2e4, reused at 8015f340) and
   the best distance in f31 (8015f2c4) across the call, as the siblings do with their loop invariants (li r30,4 at
   8015f4e8, li r30,0x18 at 8015f3d4); straight-line code rematerialises both after the call (57 words, not 60).
   SoundVoice_IsActive returns 0/1 (80264868/80264880) and its three callers test the low byte (8015f30c, 8015f404,
   8015f518), so it is declared u8 here (issue #14). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct E_8015f28c {
    char *x0;
    f32 x4;
};

extern "C" {
extern u8 sda_m6cbd;
extern s8 sda_m6dcc;
extern u32 sda_m6dd0;
extern E_8015f28c **sda_m6da8;
u8 SoundVoice_IsActive(char *p);
}

enum { NSLOTS_8015f28c = 1 };

static inline u32 next_8015f28c(u32 k) {
    k++;
    return k < NSLOTS_8015f28c ? k : 0;
}

extern "C" E_8015f28c *SoundVoices_ClaimSpeech(f32 x) {
    if (sda_m6cbd) {
        E_8015f28c *e;
        E_8015f28c *best = 0;
        f32 bd = 0.0f;
        if (!sda_m6dcc) {
            sda_m6dd0 = 0;
            sda_m6dcc = 1;
        }
        u32 k = next_8015f28c(sda_m6dd0);
        e = sda_m6da8[k];
        for (u32 i = 0; i < NSLOTS_8015f28c; i++) {
            if (!SoundVoice_IsActive(e->x0)) {
                sda_m6dd0 = k;
                return e;
            }
            f32 d = x - e->x4;
            if (bd <= d) {
                best = e;
                bd = d;
            }
            k = next_8015f28c(k);
            e = sda_m6da8[k];
        }
        sda_m6dd0 = k;
        return best;
    }
    return 0;
}
