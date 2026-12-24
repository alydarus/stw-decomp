/* MusicTrack_Stop @ 8017e940  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
#include "include/sound.h"
/* releases the voice held at +0: stops it (80266ae0) when 802668d4/802668e8 report it still playing the id at +0x10 */
u8 MusicStream_IsCurrentTrack();
u8 MusicStream_IsPlaying(void *, void *);
void MusicStream_Stop(void *);
void MusicTrack_Stop(MusicTrack *arg0) {
    MusicChannel *temp_r3;
    MusicChannel *temp_r3_2;
    u8 var_r3;
    temp_r3 = arg0->channel;
    if (temp_r3 != NULL) {
        if (MusicStream_IsCurrentTrack(temp_r3->stream, arg0->sample) != 0) {
            temp_r3_2 = arg0->channel;
            if (temp_r3_2 != NULL) {
                var_r3 = MusicStream_IsPlaying(temp_r3_2->stream, arg0->sample);
            } else {
                var_r3 = 0;
            }
            if (var_r3 != 0) {
                MusicStream_Stop(arg0->channel->stream);
                arg0->channel->priority = 0.0f;
            }
        }
        arg0->channel = NULL;
    }
    arg0->started = 0;
}
