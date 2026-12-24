/* 80045b0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SaveSnapshot */
/* Field names: character_generated.h; weapon_owned (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT); score (800585ec);
   arrows (8017896c adds the ammunition of a pickup). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef short s16;
typedef struct PlayerProgress { char p[0x2c]; int arrows; int previous_weapon; char p34[0xd0 - 0x34]; char score[4]; } PlayerProgress;
typedef struct PowerState { char p[0x1a]; s16 power; } PowerState;
typedef struct { int x0; int x4; int x8; char score[0x44 - 0xc]; float power_ups[6]; int weapon_kind; int keys; u8 secrets; u8 flag234_b6; u8 weapon_owned[6]; } S;
typedef struct { char p[0x30]; u8 changes_player_weapon; } P;
typedef struct { P *p; int previous_weapon; char pad[8]; } GG;
extern GG D_804575a0;
extern void Score_Save(char *, void *);
extern void Character_SavePowerupTimers(Character *, void *);
extern void PlayerProgress_SaveEnabledWeapons(PlayerProgress *, void *);
extern u8 PlayerProgress_GetKeys(PlayerProgress *);
extern u8 PlayerProgress_GetSecrets(PlayerProgress *);
static inline u8 ok(P *p) {
    u8 r = 0;
    if (p) {
        if (p->changes_player_weapon) r = 1;
    }
    return r;
}
static inline int get(void) {
    int r = 6;
    if (D_804575a0.p != 0) {
        r = ok(D_804575a0.p) ? D_804575a0.previous_weapon : 6;
    }
    return r;
}
void Character_SaveSnapshot(Character *o, S *s) {
    int v;
    Score_Save(o->progress->score, s->score);
    Character_SavePowerupTimers(o, s->power_ups);
    s->x0 = o->health.hp;
    s->x4 = o->power->power;
    s->x8 = (s16)o->progress->arrows;
    PlayerProgress_SaveEnabledWeapons(o->progress, s->weapon_owned);
    v = get();
    if (v != 6) s->weapon_kind = v;
    else if (o->weapon_kind == 4) s->weapon_kind = o->progress->previous_weapon;
    else s->weapon_kind = o->weapon_kind;
    s->keys = PlayerProgress_GetKeys(o->progress);
    s->secrets = PlayerProgress_GetSecrets(o->progress);
    s->flag234_b6 = o->flags234.b6 != 0;
}
