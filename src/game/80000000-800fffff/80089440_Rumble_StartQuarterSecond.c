/* Rumble_StartQuarterSecond @ 80089440  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Rumble for a fixed time. vibration: the option byte that gates PADControlMotor. */
#include "match/ctx.h"

typedef struct Options { char p0[0x2c]; u8 vibration; } Options;
extern int sda13_m7388;    /* frames the motor still runs */
extern f32 sda13_m8000;    /* frames per second */
extern Options options_803a7ed0;
void PADControlMotor(int, int);

void Rumble_StartQuarterSecond(void) {
    f32 rate, seconds;
    if (options_803a7ed0.vibration != 0 && sda13_m7388 == 0) {
        PADControlMotor(0, 1);
    }
    rate = sda13_m8000;    /* read before the constant, as in the DOL */
    seconds = 0.25f;
    sda13_m7388 = (int)(rate * seconds);
}
