/* Ent_LIGHTSOURCE_vm5 @ 80231860  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80231860 {
    char p0[0x48];
    u16 light;    /* index into the light table: 800658ac turns it off, 800658d0 on (80065aa4/80065af8) */
} S80231860;
extern char D_8035A138[];
M2C_UNK Lighting_turn_off_light(M2C_UNK, u16);

void fn_80231860(S80231860 *arg0) {
    Lighting_turn_off_light(((s32)D_8035A138), arg0->light);
}
