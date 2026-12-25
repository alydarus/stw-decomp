/* Ent_BALLISTA3_ReleasePlayer @ 80191810  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018f8c0 stores the attached player at +0x198. Character 803164dc+0xb8 calls 8001bd58 (char_type == 0). 80066434 tests the enabled chain. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x198];
    void *attachedPlayer;
} Ballista3;

extern char *sda13_m7504;
u8 Entity_is_enabled_with_parents(Ballista3 *);
void Clear__8MessagesFi(void *, int);

void Ent_BALLISTA3_ReleasePlayer(Ballista3 *ballista) {
    if (!Entity_is_enabled_with_parents(ballista) && ballista->attachedPlayer) {
        ballista->attachedPlayer = 0;
        Clear__8MessagesFi(sda13_m7504 + 0x1ac8, 2);
    }
}
