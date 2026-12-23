/* BlockModule_retarget @ 8012e9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "match/ctx.h"
#include "match/combat_module.h"
/* BlockModule: keep the nearer of the current threat (+0x44, uid at +0x48) and c (squared ground distance to the
 * host), then flag 75.b3 when the host's muller count reached its TOTALLY_MULLERED_BLOCK_COUNT */
typedef struct BlockModule {
    CombatModule base;
    AIChar *x44;
    s32 x48;
    u8 x4c[0x74 - 0x4c];
    AIBits x74;
    AIBits x75;
} BlockModule;
void BlockModule_retarget(BlockModule *m, AIChar *c) {
    f32 hx;
    f32 dx_new;
    f32 hz;
    f32 dx_cur;
    f32 dz_cur;
    f32 dz_new;
    AIChar *host;
    AIChar *host2;
    AIChar *cur;

    if (m->x74.b2) {
        cur = m->x44;
        if (cur != NULL) {
            host = m->base.host;
            hz = host->pos_z;
            dz_cur = hz - cur->pos_z;
            hx = host->pos_x;
            dz_new = hz - c->pos_z;
            dx_cur = hx - cur->pos_x;
            dx_new = hx - c->pos_x;
            if (((dx_cur * dx_cur) + (dz_cur * dz_cur)) > ((dx_new * dx_new) + (dz_new * dz_new))) {
                m->x44 = c;
                if (c != NULL) {
                    m->x48 = c->uid;
                }
            }
        } else {
            m->x44 = c;
            if (c != NULL) {
                m->x48 = c->uid;
            }
        }
    }
    host2 = m->base.host;
    m->x75.b3 = (s8)host2->health.muller_count_b >= (s8)host2->health.stats->totally_mullered_block_count;
}
