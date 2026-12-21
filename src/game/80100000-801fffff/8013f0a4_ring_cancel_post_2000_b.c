/* ring_cancel_post_2000_b @ 8013f0a4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot and CombatManager follow w6_types.h. GC 8012a564 and
 * include/game/combat_note_ring.h show the same cancel and post loop.
 * Xbox 0x6ebc0 calls cancel at 0x6eb60. Preserve the original full-ring
 * path: 8007bb7c returns, then GC 8013f258..5c stores through a null slot.
 * GC 8013ec84 initializes the PositionalModule flags. GC 8013ee14 tests bit 0x02 before calling here. As in 8013f270,
 * changing melee_flag clears time_in_flag and replaces message 0x2000.
 * The diagnostic is at 802fb8f8 + 0x172 (8013f234..3c). */
#include "match/ctx.h"

typedef struct {
    u8 payload;
    char p1[7];
    u8 is_free;
    u8 flag;
    char pa[2];
    int type;
    int listeners;
} MsgSlot;

typedef struct {
    MsgSlot slot[10];
    u32 posted;
    char pcc[9];
    u8 live;
    s8 write;
} MsgRing;

extern char D_802FB8F8[];
extern void fn_8007bad8(const char *, ...);
extern s32 debug_flush_stub(void);

typedef struct {
    char p0[8];
    MsgRing ring;
    char pe0[0x11c - 0xe0];
    int melee_flag;
    char p120[4];
    f32 time_in_flag;
} CombatManager;

typedef struct {
    char p0[0x28];
    CombatManager *manager;
    char p2c[0x48 - 0x2c];
    u8 : 6, b02 : 1, b01 : 1;
} PositionalModule;

void fn_8013f0a4(PositionalModule *module)
{
    CombatManager *manager;
    MsgRing *ring;
    MsgSlot *slot;
    s8 at, first;
    int k;

    if (!module->b02) return;
    module->b02 = 0;
    if (module->b01) return;

    manager = module->manager;
    if (manager->melee_flag != 0) {
        manager->melee_flag = 0;
        manager->time_in_flag = 0.0f;
        ring = &manager->ring;
        for (k = 0; k < 10; k++) {
            MsgSlot *old = &ring->slot[k];
            if (!old->is_free && old->type == 0x2000) {
                old->is_free = 1;
                old->type = 1;
                old->flag = 0;
                ring->live--;
                break;
            }
        }

        /* The post cancels a second entry if the type is already pending. */
        ring = &manager->ring;
        if (ring->posted & 0x2000) {
            for (k = 0; k < 10; k++) {
                MsgSlot *old = &ring->slot[k];
                if (!old->is_free && old->type == 0x2000) {
                    old->is_free = 1;
                    old->type = 1;
                    old->flag = 0;
                    ring->live--;
                    break;
                }
            }
        }
        ring->posted |= 0x2000;
        at = ring->write;
        first = at;
        do {
            slot = &ring->slot[at];
            if (slot->is_free) {
                slot->is_free = 0;
                slot->flag = 0;
                slot->listeners = 0;
                slot->type = 0x2000;
                ring->live++;
                ring->write = at + 1;
                if (ring->write == 10) ring->write = 0;
                goto found;
            }
            at++;
            if (at == 10) at = 0;
        } while (at != first);
        fn_8007bad8(&D_802FB8F8[0x172]);
        debug_flush_stub();
        slot = NULL;
    found:
        slot->payload = 0;
        slot->flag = 1;
    }
}
