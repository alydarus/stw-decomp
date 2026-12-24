/* HydraHeads_UpdateAttackSlots @ 80149f08  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, review and corrections: GPT-6.2 Astra)
 * Written from the binary: checks seven slots in the pointer arrays at +0x214 and +0x230 against activity
 * IDs, the character at +0x24 and the corresponding position at +0x5c.
 * Character and Activity come from the upstream headers; V4 and its 3-float constructor (w left unset) are written
 * as in the published 8014bad4; fn_80012ad0 is declared as in its own source.
 */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

struct T_80149f08 {
    u8 pad0[0x24];
    Character *x24;
    u8 pad28[0x5c - 0x28];
    V4 x5c[7];
    u8 padcc[0x214 - 0xcc];
    Character *x214[7];
    Character *x230[7];
};

extern "C" f32 fabsf_ptr(f32 *arg0);

extern "C" void HydraHeads_UpdateAttackSlots(T_80149f08 *o) {
    s8 i;
    for (i = 0; i < 7; i++) {
        if (o->x214[i] && o->x214[i]->activity.data.id != 0x94 && o->x214[i] != o->x24) o->x214[i] = 0;
        if (o->x230[i] && !o->x214[i]) {
            if (o->x230[i]->activity.data.id == 0xa5) {
                o->x230[i] = 0;
            } else {
                Character *c = o->x230[i];
                V4 d = V4(c->pos.x - o->x5c[i].x, c->pos.y - o->x5c[i].y, c->pos.z - o->x5c[i].z);
                if (d.z > 7.0f || fabsf_ptr(&d.x) > 7.0f || d.z < -70.0f) o->x230[i] = 0;
            }
        }
    }
}
