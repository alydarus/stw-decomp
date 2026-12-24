/* Ent_LIGHTSOURCE_vm4 @ 80231808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80231808 {
    char p0[0x48];
    u16 light;    /* index into the light table: 800658ac turns it off, 800658d0 on (80065aa4/80065af8) */
} S80231808;
extern char D_8035A138[];
M2C_UNK Lighting_turn_off_light(M2C_UNK, u16);
M2C_UNK Lighting_turn_on_light(M2C_UNK, u16);
u8 fn_80066434(S80231808 *);

void fn_80231808(S80231808 *arg0) {
    if (fn_80066434(arg0) != 0) {
        Lighting_turn_on_light(((s32)D_8035A138), arg0->light);
        return;
    }
    Lighting_turn_off_light(((s32)D_8035A138), arg0->light);
}
