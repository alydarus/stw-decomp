/* Ent_CUTSCENE_Begin @ 8028d47c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Cutscene start, as described in 8028d224: it becomes the current one (8028f0ac), playing and effect_waiting are set,
   the start effect is started (8015f5a8) and skip_time = time now (D_80360434[0]) + 1.5; the entity with id +0x28 is
   then told through 80066f40. */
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
extern u8 sda13_m7e10;
extern char D_804575A0[];
extern f32 D_80360434[4];
extern char D_8035B330[];
void EntityManager_trigger(void *, u32, Cutscene *);
void Entity_add_to_update_list(Cutscene *);
void SoundHook_OnCutscene_stub(Effect **);
void Cutscene_Start(void *, Cutscene *);

void Ent_CUTSCENE_Begin(Cutscene *o) {
    Cutscene_Start(D_804575A0, o);
    o->playing = 1;
    Entity_add_to_update_list(o);
    sda13_m7e10 = 0;
    SoundHook_OnCutscene_stub(&o->start_effect);
    o->effect_waiting = 1;
    o->skip_time = 1.5f + D_80360434[0];
    if (o->start_target != 0) {
        EntityManager_trigger(D_8035B330, o->start_target, o);
    }
}
