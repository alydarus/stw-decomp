/* Ent_LIGHTSOURCE_OnMasterDisable @ 802318d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802318d4 {
    char p0[0x48];
    u16 light;    /* index into the light table: 800658ac turns it off, 800658d0 on (80065aa4/80065af8) */
} S802318d4;
extern char D_8035A138[];
M2C_UNK Lighting_turn_off_light(void *, u16);

void OnMasterDisable__15Ent_LIGHTSOURCEFv(S802318d4 *arg0) {
    Lighting_turn_off_light((D_8035A138), arg0->light);
}
