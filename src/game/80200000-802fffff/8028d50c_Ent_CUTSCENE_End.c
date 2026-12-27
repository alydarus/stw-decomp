/* Ent_CUTSCENE_End @ 8028d50c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Cutscene end: 8015a908, the current cutscene is let go (8028f1e0), playing cleared, sda13_m7e10 set, the end effect
   started and effect_waiting set (the reverse of 8028d47c). */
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
    u32 x2c;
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
void SoundMixer_EndCutscene(void);
void SoundHook_OnCutscene_stub(Effect **);
void Cutscene_EndCurrent(void *, Cutscene *);

void Ent_CUTSCENE_End(Cutscene *o) {
    SoundMixer_EndCutscene();
    Cutscene_EndCurrent(D_804575A0, o);
    o->playing = 0;
    sda13_m7e10 = 1;
    SoundHook_OnCutscene_stub(&o->end_effect);
    o->effect_waiting = 1;
}
