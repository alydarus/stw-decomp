/* Ent_CUTSCENE_SetPlayerWeapon @ 8028d178  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Sets the word +0x2c of a cutscene (see 8028d224 for the layout). */
#include "match/ctx.h"

/* Cutscene entity (vtable 8033fddc): field names as in its update 8028d224 (can_skip, kind, start_waiting, playing,
   effect_waiting, start_effect, end_effect, skip_time). */
typedef struct Effect Effect;
typedef struct Cutscene {
    u8 p0[0x20];
    u32 x20;
    u8 can_skip;
    u8 p25[3];
    u32 x28;
    u32 player_weapon;
    u8 x30;
    u8 p31[3];
    s32 kind;
    u8 start_waiting;
    u8 playing;
    u8 effect_waiting;
    u8 p3b;
    Effect *start_effect;
    Effect *end_effect;
    f32 skip_time;
} Cutscene;

void Ent_CUTSCENE_SetPlayerWeapon(Cutscene *o, u32 v) {
    o->player_weapon = v;
}
