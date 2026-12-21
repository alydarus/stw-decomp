/* fn_801f5f8c @ 801f5f8c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801f5d7c labels +0x28, +0x30 and +0x38 as radar dot targets, HP counters and pulse timers
 * (8030366c, 8030367e, 80303694). 800c6618 adds targets to the radar at Hud +0x1f8.
   AI-generated. Clean rewrite of the catalogued source (padding virtuals and copy chains removed).
   Team group switch, the neighbour of 801f6194 (same block: count +0x21, handles +0x28, HP counters +0x30, timers +0x38).
   When all_flag (fn_80066434, catalogue name shared with 801466ec) accepts the group: if it has a team (+0x24), it
   collects the handle (+0x6) of every living character (bits 0x80 and 0x10 of +0x233 clear, +0x31a non-zero) of
   that team from the character list D_80358f58 (stride 0xea0), stopping at the capacity (+0x2c). Then, for each
   handle, an accepted entity whose slot +0xb0 record is absent or alive is passed to fn_800c6618 with the r13-0x7504
   object's +0x1f8 member and the byte +0x20; when +0x34 is set it stores slot +0xfc (or 0) and clears the timer.
   Otherwise each entity goes to fn_800c691c and the count is reset from +0x22. Slots +0xb0/+0xfc come from the
   shared header entity_iface_803145bc.h (PR #69 block).
   Grey area (as in 801f6194): the word is stored through a reference formed before the slot +0xfc call; the DOL
   loads +0x30 at 801f60d4, before the bctrl at 801f60e4 (a plain assignment loads it after the call).
   Constant 0.0f checked in .sdata2 at r2-0x46e8. Uses entity_iface_803145bc.h as in PR #103. */
/* Character vtable 803164dc: +0xb0 = 80049d40 returns this, +0xfc = 800405a8 loads the signed halfword at +0x31a. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Chr {
    char p0[6];
    u16 handle;
    char p8[0x233 - 8];
    u8 dead : 1, b40 : 1, b20 : 1, gone : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    char p234[0x31a - 0x234];
    s16 health;
    char p31c[0x51c - 0x31c];
    u32 team;
    char p520[0xea0 - 0x520];
};
struct ChrList { char p0[8]; Chr *chr; char pc[4]; u32 count; };
struct EntityManager;
struct Radar { char p0[4]; };
struct Hud { char p0[0x1f8]; Radar radar; };

struct Group {
    char p0[0x20];
    u8 kind;
    u8 count;
    u8 saved;
    u32 team;
    u32 *targets;
    u32 max;
    int *hpCounters;
    u32 track;
    f32 *pulseTimers;
};

extern ChrList D_80358f58;
extern EntityManager D_8035b330;
extern Hud *sda_m7504;
extern "C" {
u8 fn_80066434(void *e);
Class_v80316cf0 *EntityManager_get_entity_mapped(EntityManager *m, u32 id);
void fn_800c6618(Radar *radar, Class_v80316cf0 *e, u8 kind);
void fn_800c691c(Radar *radar, Class_v80316cf0 *e);
void Entity_add_to_update_list(Group *g);
void Entity_remove_from_update_list(Group *g);
}

extern "C" void fn_801f5f8c(Group *g)
{
    if (fn_80066434(g)) {
        if (g->team) {
            for (u32 k = 0; k < D_80358f58.count; k++) {
                Chr *c = &D_80358f58.chr[k];
                if (!c->dead && !c->gone && c->health != 0 && g->team == c->team) {
                    if (g->count == g->max) break;
                    g->targets[g->count] = c->handle;
                    g->count++;
                }
            }
        }
        for (u8 i = 0; i < g->count; i++) {
            Class_v80316cf0 *e = EntityManager_get_entity_mapped(&D_8035b330, g->targets[i]);
            if (fn_80066434(e)) {
                Chr *c = (Chr *)e->vf0b0();
                if (!c || c->health != 0) {
                    fn_800c6618(&sda_m7504->radar, e, g->kind);
                    if (g->track) {
                        if (fn_80066434(e)) {
                            int &value = g->hpCounters[i];
                            value = e->vf0fc();
                        } else
                            g->hpCounters[i] = 0;
                        g->pulseTimers[i] = 0.0f;
                    }
                }
            }
        }
        Entity_add_to_update_list(g);
    } else {
        for (u8 i = 0; i < g->count; i++)
            fn_800c691c(&sda_m7504->radar, EntityManager_get_entity_mapped(&D_8035b330, g->targets[i]));
        g->count = g->saved;
        Entity_remove_from_update_list(g);
    }
}
