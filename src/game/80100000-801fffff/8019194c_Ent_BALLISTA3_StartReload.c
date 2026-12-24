/* Ent_BALLISTA3_StartReload @ 8019194c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: as in 80191a08; reloadTime in seconds, reloadTicks in frames */
typedef struct {
    u8 pad[0xc8];
    f32 reloadTime;
    u8 padCC[0xd8 - 0xcc];
    int reloadStartTrigger;
    u8 padDC[0x1a0 - 0xdc];
    u32 shotsLeft;
    u32 loadsLeft;
    u32 reloadTicks;
} Ballista3;
extern f32 sda13_m8000;
extern char D_8035B330[];
void EntityManager_trigger(void *, int, Ballista3 *);
u8 Ent_BALLISTA3_HasLoad(Ballista3 *);
void Ent_BALLISTA3_UseLoad(Ballista3 *);
u32 __cvt_fp2unsigned(f32);
void Ent_BALLISTA3_StartReload(Ballista3 *ballista) {
    if (ballista->reloadTicks == 0 && Ent_BALLISTA3_HasLoad(ballista) != 0) {
        ballista->shotsLeft = 0;
        ballista->reloadTicks = __cvt_fp2unsigned(ballista->reloadTime * sda13_m8000);
        EntityManager_trigger(D_8035B330, ballista->reloadStartTrigger, ballista);
        Ent_BALLISTA3_UseLoad(ballista);
    }
}
