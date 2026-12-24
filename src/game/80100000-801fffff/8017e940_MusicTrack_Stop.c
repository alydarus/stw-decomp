/* MusicTrack_Stop @ 8017e940  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
/* releases the voice held at +0: stops it (80266ae0) when 802668d4/802668e8 report it still playing the id at +0x10 */
typedef struct Voice { void *x0; f32 x4; } Voice;
typedef struct VoiceSlot {
    Voice *voice;
    u8 x4;
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    u8 x6[0x10 - 6];
    void *sample;
} VoiceSlot;
u8 MusicStream_IsCurrentTrack();
u8 MusicStream_IsPlaying(void *, void *);
void MusicStream_Stop(void *);
void MusicTrack_Stop(VoiceSlot *arg0) {
    Voice *temp_r3;
    Voice *temp_r3_2;
    u8 var_r3;
    temp_r3 = arg0->voice;
    if (temp_r3 != NULL) {
        if (MusicStream_IsCurrentTrack(temp_r3->x0, arg0->sample) != 0) {
            temp_r3_2 = arg0->voice;
            if (temp_r3_2 != NULL) {
                var_r3 = MusicStream_IsPlaying(temp_r3_2->x0, arg0->sample);
            } else {
                var_r3 = 0;
            }
            if (var_r3 != 0) {
                MusicStream_Stop(arg0->voice->x0);
                arg0->voice->x4 = 0.0f;
            }
        }
        arg0->voice = NULL;
    }
    arg0->b0 = 0;
}
