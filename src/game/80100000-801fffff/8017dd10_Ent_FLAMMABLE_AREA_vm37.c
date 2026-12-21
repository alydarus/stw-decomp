/* Ent_TYPE_57_vm37 @ 8017dd10  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8032e180 links both 8017dd10 and 8017dd68. They pass bit 7 of +0x24 from 8017dc94 to Entity_set_enabled (80066724). */
#include "match/ctx.h"

typedef struct {
    char pad[0x24];
    u8 initiallyEnabled : 1;
} Entity_8032E180;

extern u8 sda13_m6cb4;
void fn_80066724(Entity_8032E180 *, int enabled);

void fn_8017dd10(Entity_8032E180 *entity) {
    fn_80066724(entity, entity->initiallyEnabled);
    if (!sda13_m6cb4 && !entity->initiallyEnabled) {
        fn_80066724(entity, 0);
    }
}
