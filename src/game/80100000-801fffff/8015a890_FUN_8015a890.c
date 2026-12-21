/* fn_8015a890 @ 8015a890  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The mixer channel fields and the volume write are those of 0x80159668. */
#include "match/ctx.h"
typedef struct { int x0; f32 volume; } Mix;    /* one mixer channel, as in 0x80159668 */
extern Mix D_8044ab24[];
extern f32 D_803a92a4[5];
extern void fn_80263f98(Mix *);
/* the body of 0x80159668 */
static inline void SetVolume(int channel, f32 volume) {
    Mix *mix = &D_8044ab24[channel];
    mix->volume = volume;
    fn_80263f98(mix);
    D_803a92a4[channel] = volume;
}
/* volumes of channels 1, 2 and 3 saved at 0x8015a890 */
extern f32 sda13_m6cf0, sda13_m6cec, sda13_m6ce8;
extern u8 sda13_m6dbb;
void fn_8015a890(void) {
    f32 volume;
    sda13_m6dbb = 1;
    volume = D_8044ab24[4].volume;
    sda13_m6cf0 = D_8044ab24[1].volume;
    SetVolume(1, volume);
    sda13_m6cec = D_8044ab24[2].volume;
    sda13_m6ce8 = D_8044ab24[3].volume;
}
