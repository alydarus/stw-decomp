/* Character_RestoreSnapshot @ 80045c2c  EXACT GC/2.7 -O4,s -str pool (no -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued restore step (no permuter locals). Restores a unit from a
   snapshot: the block at +0x44 (Character_RestorePowerupTimers), the stats block at +0xd0 (Score_Restore), the halfword at
   +0x31a, the value handed to PowerState_set_power, then the arrows: it gives up as much as the player holds (capped
   by its own) and gains the snapshot's amount, capped at 30. Then the block of owned weapons (PlayerProgress_RestoreEnabledWeapons), the
   weapon kind (0x3c -> Character_SetDefaultWeapon, else Character_SetWeapon), `keys` keys (each one first checked with
   PlayerProgress_GetKeys, else GridElement_enter_key_triggers on +0x614), `secrets` calls of PlayerProgress_AddSecret and, when the byte
   flag234_b6 is set, sets bit 0x02 of +0x234, makes the idle order (+0x540) the default (+0x554) and, with a pad order, clears
   bit 0x80 of the progress flags and locks the pad order (+0xc0).
   - Both halfword arguments are sign-extended late from words (extsh at 80045c68 and 80045c88), so
     the parameters are s16: PowerState_set_power's second one and the wanted amount of take(), whose compare with
     the u32 arrows stays unsigned (cmplw at 80045c8c).
   80058f64 writes byte +0x214 of the +0xd0 subobject. 80056a10 copies six bytes from the snapshot. Xbox 0xa7e0e calls the weapon-0x3c path without a stack argument. */
/* Field names: health_hp, power (character_generated.h); order_default (80044474); cell (80044474, 80049390: cell of
   the 40 x 40 grid); score (800585ec). */
#include "include/shared/character.h"
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
typedef struct PlayerProgress {
    Bits8 flags;
    char p1[0x2c - 1];
    u32 arrows;
    char p30[0xd0 - 0x30];
    char score[0x215];
    char p2e5[3];
    u8 keys, secrets;
} PlayerProgress;
typedef struct Order { char p0[0xc0]; u8 locked; } Order;
typedef struct {
    int x0;
    int x4;
    u32 saved_arrows;
    char xc[0x44 - 0xc];
    float power_ups[6];
    int weapon_kind;
    u32 keys;
    u8 secrets;
    u8 flag234_b6;
    u8 weapon_owned[6];
} Snapshot;

extern Character *sda_m7708;
extern void Character_RestorePowerupTimers(Character *u, const float *p);
extern void Score_Restore(void *d, const void *p);
extern void PowerState_set_power(void *d, s16 v);
extern void PlayerProgress_RestoreEnabledWeapons(PlayerProgress *st, const void *p);
extern void Character_SetDefaultWeapon(Character *u);
extern void Character_SetWeapon(Character *u, int weapon_kind);
extern u8 PlayerProgress_GetKeys(PlayerProgress *st);
extern void GridElement_enter_key_triggers(void *p);
extern void PlayerProgress_AddKey(PlayerProgress *st);
extern void PlayerProgress_AddSecret(PlayerProgress *st);

static inline u32 take(s16 want, u32 have)
{
    return want > have ? have : want;
}

void Character_RestoreSnapshot(Character *u, const Snapshot *s)
{
    u32 i;
    u32 n;
    u8 k;
    Character_RestorePowerupTimers(u, s->power_ups);
    Score_Restore(u->progress->score, s->xc);
    u->health.hp = s->x0;
    PowerState_set_power(u->power, s->x4);
    u->progress->arrows -= take(sda_m7708->progress->arrows, u->progress->arrows);
    {
        PlayerProgress *st = u->progress;
        st->arrows += s->saved_arrows;
        if (st->arrows > 30) {
            st->arrows = 30;
        }
    }
    PlayerProgress_RestoreEnabledWeapons(u->progress, s->weapon_owned);
    if (s->weapon_kind == 0x3c) {
        Character_SetDefaultWeapon(u);
    } else {
        Character_SetWeapon(u, s->weapon_kind);
    }
    n = s->keys;
    for (i = 0; i < n; i++) {
        if (!PlayerProgress_GetKeys(u->progress)) {
            GridElement_enter_key_triggers(u->link.cell);
        }
        PlayerProgress_AddKey(u->progress);
    }
    for (k = s->secrets; k != 0; k--) {
        PlayerProgress_AddSecret(u->progress);
    }
    if (s->flag234_b6) {
        u->flags234.b6 = 1;
        u->order_default = (struct Order *)((int)u->order_idle);
        if (u->input_order) {
            u->progress->flags.b0 = 0;
            u->input_order->locked = 1;
        }
    }
}
