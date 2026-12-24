/* Speech_say_line4 @ 801cf304  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u32 sda13_m68a8;
extern f32 sda13_m8000;
u8 SoundStreams_IsPlaying(M2C_UNK);
u8 SoundStreams_IsStarting(M2C_UNK);
M2C_UNK SoundSystem_PlayCharacterSound(void *, M2C_UNK, M2C_UNK);
u32 __cvt_fp2unsigned(f32);

void Speech_say_line4(void *arg0) {
    if ((u32) sda13_m68a8 == 0U) {
        if ((SoundStreams_IsPlaying(3) == 0) && (SoundStreams_IsStarting(3) == 0)) {
            SoundSystem_PlayCharacterSound(arg0, 4, -1);
        }
        sda13_m68a8 = __cvt_fp2unsigned(sda13_m8000);
    }
}
