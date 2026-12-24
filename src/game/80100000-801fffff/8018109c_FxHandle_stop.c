/* 8018109c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FxHandle_stop; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8017fec0 and 80180b20 install owner (+0x78) and sample (+0x84). 802643a0 counts the delay (+0x82) down to playback. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 6; } B;
typedef struct Q { unsigned int x0; char p4[0x78 - 4]; void *owner; char p7c[6]; u16 delay; u32 sample; } Q;
typedef struct { Q *voice; float x4; float x8; } P;
typedef struct O { u32 sample; char p4[4]; B b8; char p9[3]; P *channel; } O;
extern u8 fn_80264810(Q *);
extern void SoundVoice_Stop(Q *);
static inline u8 own(Q *q, O *o, u32 id) {
    u8 r = 0;
    if (o == q->owner && id == q->sample) r = 1;
    return r;
}
static inline u8 busy(Q *q, O *o, u32 id) {
    u8 r = 0;
    if (o == q->owner && id == q->sample && (q->delay != 0 || (q->x0 != 0 && fn_80264810(q)))) r = 1;
    return r;
}
static inline u8 active(O *o) {
    u8 r;
    if (!o->b8.a) r = 0;
    else if (o->channel) r = busy(o->channel->voice, o, o->sample);
    else r = 0;
    return r;
}
static inline void setA(O *o, u8 v) { o->b8.a = v; }
void FxHandle_stop(O *o) {
    if (o->channel) {
        if (own(o->channel->voice, o, o->sample) && o->b8.a) {
            if (active(o)) {
                SoundVoice_Stop(o->channel->voice);
                o->channel->x8 = 0.0f;
            }
        }
        o->channel = 0;
    }
    setA(o, 0);
}
