/* SoundTrigger2D_Stop @ 8017ee88  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* releases the voice handle at +0: when the voice still plays our id (+0xc against +0x88) and is busy (+0x82 or
 * 80264810), it is stopped (8026498c) */
typedef struct Voice { u32 x0; u8 x4[0x82 - 4]; u16 delay; u8 x84[4]; u32 sample; } Voice;
typedef struct VoiceHandle { Voice *voice; f32 x4; } VoiceHandle;
typedef struct VoiceSlot {
    VoiceHandle *h;
    u8 x4[0xc - 4];
    u32 xc;
    u8 x10;
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
} VoiceSlot;
int fn_80264810(Voice *);
void SoundVoice_Stop(Voice *);
void SoundTrigger2D_Stop(VoiceSlot *p) {
Voice *t;
u32 b;
VoiceHandle *o;
u32 a;
u8 r;
    o = p->h;
    if (o != 0) {
        t = o->voice;
        a = p->xc;
        b = t->sample;
        if (a == b && p->a0) {
            if (o != 0) {
                r = 0;
                if (a == b) {
                    if (t->delay != 0 || (t->x0 != 0 && (fn_80264810(t) & 0xff) != 0)) r = 1;
                }
            } else {
                r = 0;
            }
            if (r != 0) {
                SoundVoice_Stop(p->h->voice);
                p->h->x4 = 0.0f;
                p->a0 = 0;
            }
        }
        p->h = 0;
    }
}
