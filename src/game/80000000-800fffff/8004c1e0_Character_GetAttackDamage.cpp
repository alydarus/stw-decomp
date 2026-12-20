/* Character_GetAttackDamage @ 8004c1e0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand)  */
#include "match/N1/critical/ctx_crit.h"
struct PlayerProgress { uchar pad0[0x60]; float weapon_scale[6][3]; /* +0x60 */ uchar pad1[0xb0 - 0x60 - 72]; unsigned weapon_tier[6]; /* +0xb0 */ };
struct PowerState { uchar pad[0x1c]; uchar rage_mode; };
struct CombatManagerB { uchar pad[0x138]; int battle_mode_b; };
int battle_damage_table_damage(void *table, int id);   // 8000f6xx
int battle_damage_table_impact(void *table, int id);
int battle_damage_table_deny(void *table, int id);
// 8004c1e0  Character::GetAttackDamage(impact_out, deny_remap_out, victim)
unsigned Character_GetAttackDamage(Character *self, unsigned short *impact_out, unsigned char *deny_remap_out, Character *victim)
{
    int id = self->anim_id;
    unsigned h;
    if (id < 0x31 || id > 0x6a) id = 0x31;
    if (victim && (id == 0x4b || id == 0x40)) {
        h = victim->health.hp;
        *impact_out = 10;
        *deny_remap_out = 1;
    } else {
        h = battle_damage_table_damage(*(void **)((char *)self->skeleton + 0x61c), id) & 0xffff;
        *impact_out = battle_damage_table_impact(*(void **)((char *)self->skeleton + 0x61c), id);
        *deny_remap_out = battle_damage_table_deny(*(void **)((char *)self->skeleton + 0x61c), id);
        if (self->char_type == CT_THE_SPARTAN) {
            PlayerProgress *pr = (PlayerProgress *)self->progress;
            int w = self->weapon_kind; if (w >= 6) w = 0;
            unsigned char tier = pr->weapon_tier[w]; if (tier >= 3) tier = 0;
            float scale = pr->weapon_scale[w][tier];
            short add = 0;
            if (((PowerState *)self->power)->rage_mode && self->activity.id == 0xce) {
                *deny_remap_out = 1; h = 0; add = 100; *impact_out = 4;
            }
            h = (int)(scale * (float)(int)(h + add));
        } else if (victim && self->combat_mgr && ((CombatManagerB *)self->combat_mgr)->battle_mode_b == 8) {
            h = *(short *)&victim->health.stats->max_health;
        }
    }
    return h;
}
