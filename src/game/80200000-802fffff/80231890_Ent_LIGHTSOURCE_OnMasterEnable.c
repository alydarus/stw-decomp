/* Ent_LIGHTSOURCE_OnMasterEnable @ 80231890  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80231890 {
    char p0[0x48];
    u16 light;    /* index into the light table: 800658ac turns it off, 800658d0 on (80065aa4/80065af8) */
} S80231890;
extern char D_8035A138[];
M2C_UNK Lighting_turn_on_light(void *, u16);
u8 Entity_is_enabled_with_parents(S80231890 *);

void OnMasterEnable__15Ent_LIGHTSOURCEFv(S80231890 *arg0) {
    if (Entity_is_enabled_with_parents(arg0) != 0) {
        Lighting_turn_on_light((D_8035A138), arg0->light);
    }
}
