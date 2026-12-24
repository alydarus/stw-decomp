/* SoundTrigger_Stop @ 8017faa4  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
/* stops the voice held at +0 when it is still the one started (id +0x10 against the voice's +0x88) and flag 0x40 of
 * +5 is set */
typedef struct Voice { u8 x0[0x88]; void *sample; } Voice;
typedef struct VoiceHandle { Voice *voice; f32 priority; } VoiceHandle;
/* a SoundTrigger; names as in Play__12SoundTriggerFRC6Vectori 8017f610 */
typedef struct VoiceSlot { VoiceHandle *h; u8 chance; u8 b0 : 1, played : 1, b2 : 6; u8 x6[0x10 - 6]; void *chosen; } VoiceSlot;
void SoundVoice_Stop(Voice *);
void SoundTrigger_Stop(VoiceSlot *s) {
    VoiceHandle *h;
    h = s->h;
    if (h != NULL) {
        if ((s->chosen == h->voice->sample) && s->played) {
            SoundVoice_Stop(h->voice);
            s->h->priority = 0.0f;
            s->played = 0;
        }
        s->h = NULL;
    }
}
