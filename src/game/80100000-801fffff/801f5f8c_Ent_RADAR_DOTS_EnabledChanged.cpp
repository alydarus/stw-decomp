/* Ent_RADAR_DOTS_EnabledChanged @ 801f5f8c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued source (padding virtuals and copy chains removed).
   Team group switch, the neighbour of 801f6194 (same block: count +0x21, handles +0x28, words +0x30, timers +0x38).
   When all_flag (Entity_is_enabled_with_parents, catalogue name shared with 801466ec) accepts the group: if it has a team (+0x24), it
   collects the handle (+0x6) of every living character (bits 0x80 and 0x10 of +0x233 clear, +0x31a non-zero) of
   that team from the character list D_80358f58 (stride 0xea0), stopping at the capacity (+0x2c). Then, for each
   handle, an accepted entity whose slot +0xb0 record is absent or alive is passed to Radar_MarkDot with the r13-0x7504
   object's +0x1f8 member and the byte +0x20; when +0x34 is set it stores slot +0xfc (or 0) and clears the timer.
   Otherwise each entity goes to Radar_UnmarkDot and the count is reset from +0x22. Slots +0xb0/+0xfc come from the
   shared header entity_iface_803145bc.h (PR #69 block).
   Grey area (as in 801f6194): the word is stored through a reference formed before the slot +0xfc call; the DOL
   loads +0x30 at 801f60d4, before the bctrl at 801f60e4 (a plain assignment loads it after the call).
   Constant 0.0f checked in .sdata2 at r2-0x46e8. Uses entity_iface_803145bc.h as in PR #103. */
/* Character vtable 803164dc: +0xb0 = 80049d40 returns this, +0xfc = 800405a8 loads the signed halfword at +0x31a. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

struct ChrList { char p0[8]; Character *chr; char pc[4]; u32 count; };
struct EntityManager;
struct Score { char p0[4]; };
struct Hud { char p0[0x1f8]; Score score; };

struct Group {
    char p0[0x20];
    u8 kind;
    u8 count;
    u8 saved;
    u32 team;
    u32 *ids;
    u32 max;
    int *values;
    u32 track;
    f32 *timers;
};

extern ChrList D_80358f58;
extern EntityManager D_8035b330;
extern Hud *sda_m7504;
extern "C" {
u8 Entity_is_enabled_with_parents(void *e);
EntityInterface *EntityManager_get_entity_mapped(EntityManager *m, u32 id);
void MarkDot__5RadarFP3KeyUc(Score *score, EntityInterface *e, u8 kind);
void UnmarkDot__5RadarFP3Key(Score *score, EntityInterface *e);
void Entity_add_to_update_list(Group *g);
void Entity_remove_from_update_list(Group *g);
}

extern "C" void EnabledChanged__14Ent_RADAR_DOTSFv(Group *g)
{
    if (Entity_is_enabled_with_parents(g)) {
        if (g->team) {
            for (u32 k = 0; k < D_80358f58.count; k++) {
                Character *c = &D_80358f58.chr[k];
                if (!c->flags233.b0 && !c->flags233.b3 && c->health.hp != 0 && g->team == c->crowd_key) {
                    if (g->count == g->max) break;
                    g->ids[g->count] = c->uid;
                    g->count++;
                }
            }
        }
        for (u8 i = 0; i < g->count; i++) {
            EntityInterface *e = EntityManager_get_entity_mapped(&D_8035b330, g->ids[i]);
            if (Entity_is_enabled_with_parents(e)) {
                Character *c = (Character *)e->GetCharacter();
                if (!c || c->health.hp != 0) {
                    MarkDot__5RadarFP3KeyUc(&sda_m7504->score, e, g->kind);
                    if (g->track) {
                        if (Entity_is_enabled_with_parents(e)) {
                            int &value = g->values[i];
                            value = e->GetHealth();
                        } else
                            g->values[i] = 0;
                        g->timers[i] = 0.0f;
                    }
                }
            }
        }
        Entity_add_to_update_list(g);
    } else {
        for (u8 i = 0; i < g->count; i++)
            UnmarkDot__5RadarFP3Key(&sda_m7504->score, EntityManager_get_entity_mapped(&D_8035b330, g->ids[i]));
        g->count = g->saved;
        Entity_remove_from_update_list(g);
    }
}
