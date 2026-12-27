/* Ent_CUTSCENE_init @ 8028d0e0  EXACT GC/2.7 -O4,s -str pool (worker H4) */
/* Cutscene set-up from its level record (the words and bytes up to kind), then the start and end effects are looked up
   by name (8018383c, as for the script in 8002f6f4). */
#include "match/ctx.h"

/* Cutscene entity (vtable 8033fddc): field names as in its update 8028d224 (can_skip, kind, start_waiting, playing,
   effect_waiting, start_effect, end_effect, skip_time). */
typedef struct Effect Effect;
typedef struct Cutscene {
    u8 p0[0x20];
    u32 vip_mode;
    u8 can_skip;
    u8 p25[3];
    u32 start_target;
    u32 player_weapon;
    u8 changes_player_weapon;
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
typedef struct CutsceneRecord {
    u32 vip_mode;
    u8 can_skip;
    u8 p5[3];
    u32 start_target;
    u32 player_weapon;
    u8 changes_player_weapon;
    u8 p11[3];
    s32 kind;
} CutsceneRecord;
void Sound_BuildEffectList(const char *name, Effect **out, void *z);
void SoundHook_SetName_stub(Effect **e, const char *name);

void Ent_CUTSCENE_init(Cutscene *o, const CutsceneRecord *src, const char *start, const char *end) {
    o->vip_mode = src->vip_mode;
    o->can_skip = src->can_skip;
    o->start_target = src->start_target;
    o->player_weapon = src->player_weapon;
    o->changes_player_weapon = src->changes_player_weapon;
    o->kind = src->kind;
    Sound_BuildEffectList(start, &o->start_effect, 0);
    Sound_BuildEffectList(end, &o->end_effect, 0);
    SoundHook_SetName_stub(&o->start_effect, start);
    SoundHook_SetName_stub(&o->end_effect, end);
}
