/* FUN_8028ece4 @ 8028ece4  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80045b0c passes snapshot +0x66 to 800569e8, which writes six bytes through +0x6b. */
/* Evidence: clears global snapshot D_80457414 (+0) and D_803A7B14 (+0x34c = 844, snapshot, and +0x1c = 28,
   reset to 0x3e7 = 999), matching the global struct layouts in 8028eaf8, 8028ed08 and 800dc268. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Snapshot_80457414 {
    s32 x0;
    char pad4[0x61];
    u8 x65;
    u8 x66[6];
} Snapshot_80457414;

typedef struct CheckpointState_803A7B14 {
    char pad0[0x1c];
    s32 x1c;
    char pad20[0x34c - 0x20];
    Snapshot_80457414 x34c;
} CheckpointState_803A7B14;

extern CheckpointState_803A7B14 D_803A7B14;
extern Snapshot_80457414 D_80457414;

void fn_8028ece4(void) {
    D_80457414.x0 = 0;
    D_803A7B14.x34c.x0 = 0;
    D_803A7B14.x1c = 0x3E7;
}
