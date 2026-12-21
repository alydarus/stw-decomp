/* FUN_8028ec88 @ 8028ec88  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80045b0c passes snapshot +0x66 to 800569e8, which writes six bytes through +0x6b. */
/* Evidence: saves player snapshot to global D_80457414 (same snapshot layout as 80045b0c.c and
   D_803a7b14.x34c in 8028eaf8/8028ed08, with byte flag at +0x65) and calls EntityManager_save_state (8006a64c). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Snapshot_80457414 {
    s32 x0;
    char pad4[0x61];
    u8 x65;
    u8 x66[6];
} Snapshot_80457414;

extern void *sda13_m7708;
extern Snapshot_80457414 D_80457414;
extern char D_8035B330[];
void fn_80045b0c(void *player, Snapshot_80457414 *dst);
void fn_8006a64c(void *entity_mgr, s32 slot);

void fn_8028ec88(void) {
    fn_80045b0c(sda13_m7708, &D_80457414);
    D_80457414.x65 = 0;
    fn_8006a64c(D_8035B330, 1);
}
