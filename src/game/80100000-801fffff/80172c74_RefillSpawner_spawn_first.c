/* RefillSpawner_spawn_first @ 80172c74  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
/* picks +0x20 (mode 0) or +0x28 (mode 1) by the mode at +0x30 and hands it to 80172cc0 */
typedef struct Obj30 { u8 x0[0x20]; s32 max_alive; u8 x24[4]; s32 batch; u8 x2c[4]; s32 first_mode; } Obj30;
void RefillSpawner_spawn(Obj30 *, s32);
void RefillSpawner_spawn_first(Obj30 *o) {
    s32 v;

    v = 0;
    switch (o->first_mode) {
    case 0:
        v = o->max_alive;
        break;
    case 1:
        v = o->batch;
        break;
    }
    RefillSpawner_spawn(o, v);
}
