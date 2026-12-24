/* Ent_BALLISTA3_GetDismountText @ 80191bec  EXACT GC/2.7 -O4,s (passthru ['sw1']) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* kind (+0x44): 2 is the lighting gun. The numbers returned by 80191bcc, 80191bec and 80191c0c are ids of the text table at
   0x803175f0 ({id, name} pairs): 4 MOUNT_BALLISTA, 5 DISMOUNT_BALLISTA, 6 MOUNT_LIGHTING_GUN, 7 DISMOUNT_LIGHTING_GUN,
   0x126 LIGHTING_GUN_AMMO, 0x127 BALLISTA_SHOTS. The object is the entity 8006901c lists as ET_BALLISTA3. */
#include "match/ctx.h"
typedef struct {
    char p0[0x44];
    s32 kind;
} Ballista;
s32 Ent_BALLISTA3_GetDismountText(Ballista *ballista) {
    switch (ballista->kind) {
    case 2:
        return 7;
    default:
        return 5;
    }
}
