/* SoundTrigger2D_Stop @ 8017ee88  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/sound.h"
/* releases the voice handle at +0: when the voice still plays our id (+0xc against +0x88) and is busy (+0x82 or
 * 80264810), it is stopped (8026498c) */
int SoundVoice_IsPlaying(SoundStream *);
void SoundVoice_Stop(SoundStream *);
void SoundTrigger2D_Stop(SoundTrigger2D *p) {
SoundStream *t;
void *b;
SoundStreamChannel *o;
void *a;
u8 r;
    o = p->channel;
    if (o != 0) {
        t = o->voice;
        a = p->sample;
        b = t->stream;
        if (a == b && p->started) {
            if (o != 0) {
                r = 0;
                if (a == b) {
                    if (t->delay != 0 || (t->ax != 0 && (SoundVoice_IsPlaying(t) & 0xff) != 0)) r = 1;
                }
            } else {
                r = 0;
            }
            if (r != 0) {
                SoundVoice_Stop(p->channel->voice);
                p->channel->priority = 0.0f;
                p->started = 0;
            }
        }
        p->channel = 0;
    }
}
