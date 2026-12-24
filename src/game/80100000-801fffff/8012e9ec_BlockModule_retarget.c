/* BlockModule_retarget @ 8012e9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand) ; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* BlockModule: keep the nearer of the current threat (+0x44, uid at +0x48) and c (squared ground distance to the
 * host), then flag 75.b3 when the host's muller count reached its TOTALLY_MULLERED_BLOCK_COUNT */
typedef struct BlockModule {
    CombatModule base;
    Character *attacker;
    s32 attacker_uid;
    u8 x4c[0x74 - 0x4c];
    Bits8 flags74;
    Bits8 flags75;
} BlockModule;
void BlockModule_retarget(BlockModule *m, Character *c, int unused) {
    f32 hx;
    f32 dx_new;
    f32 hz;
    f32 dx_cur;
    f32 dz_cur;
    f32 dz_new;
    Character *host;
    Character *host2;
    Character *cur;

    if (m->flags74.b2) {
        cur = m->attacker;
        if (cur != NULL) {
            host = m->base.host;
            hz = host->pos.z;
            dz_cur = hz - cur->pos.z;
            hx = host->pos.x;
            dz_new = hz - c->pos.z;
            dx_cur = hx - cur->pos.x;
            dx_new = hx - c->pos.x;
            if (((dx_cur * dx_cur) + (dz_cur * dz_cur)) > ((dx_new * dx_new) + (dz_new * dz_new))) {
                m->attacker = c;
                if (c != NULL) {
                    m->attacker_uid = c->uid;
                }
            }
        } else {
            m->attacker = c;
            if (c != NULL) {
                m->attacker_uid = c->uid;
            }
        }
    }
    host2 = m->base.host;
    m->flags75.b3 = host2->health.muller_count_b >= host2->health.stats->totally_mullered_block_count;
}
