/* SoundMixer_StartCutscene @ 8015a890  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m6dbb;
extern f32 sda13_m6cf0;
extern f32 sda13_m6cec;
extern f32 sda13_m6ce8;
/* mixer at 8044ab24: four {word, volume} channels from +8, each applied by 80263f98 */
typedef struct MixChannel { s32 x0; f32 volume; } MixChannel;
typedef struct Mixer { u8 x0[8]; MixChannel ch[4]; } Mixer;
typedef struct MixEcho { u8 x0[4]; f32 x4; } MixEcho;
extern Mixer D_8044AB24;
extern char D_803A92A4[];
void SoundLevel_Apply(MixChannel *);

void SoundMixer_StartCutscene(void) {
    f32 temp_f31;

    sda13_m6dbb = 1;
    temp_f31 = D_8044AB24.ch[3].volume;
    sda13_m6cf0 = D_8044AB24.ch[0].volume;
    D_8044AB24.ch[0].volume = temp_f31;
    SoundLevel_Apply(&D_8044AB24.ch[0]);
    ((MixEcho *)D_803A92A4)->x4 = temp_f31;
    sda13_m6cec = D_8044AB24.ch[1].volume;
    sda13_m6ce8 = D_8044AB24.ch[2].volume;
}
