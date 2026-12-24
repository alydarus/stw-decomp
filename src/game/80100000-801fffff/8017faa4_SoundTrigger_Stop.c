/* SoundTrigger_Stop @ 8017faa4  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
#include "include/sound.h"
/* stops the voice held at +0 when it is still the one started (id +0x10 against the voice's +0x88) and flag 0x40 of
 * +5 is set */
/* a SoundTrigger; names as in Play__12SoundTriggerFRC6Vectori 8017f610 */
void SoundVoice_Stop(SoundStream *);
void SoundTrigger_Stop(SoundTrigger *s) {
    SoundStreamChannel *h;
    h = s->channel;
    if (h != NULL) {
        if ((s->sample == h->voice->stream) && s->started) {
            SoundVoice_Stop(h->voice);
            s->channel->priority = 0.0f;
            s->started = 0;
        }
        s->channel = NULL;
    }
}
