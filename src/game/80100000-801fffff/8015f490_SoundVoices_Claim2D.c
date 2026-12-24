/* 8015f490 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoices_Claim2D */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef signed char s8;
extern u8 sda_m6cbd;
extern s8 sda_m6dbc;
extern unsigned sda_m6dc0;
extern SoundChannel **sda_m6dac;
extern u8 SoundVoice_IsActive(void *);
static inline unsigned nx(unsigned k) { k++; return k < 4 ? k : 0; }
SoundChannel *SoundVoices_Claim2D(float x) {
    SoundChannel *best;
    float bd;
    SoundChannel *e;
    unsigned k;
    if (sda_m6cbd) {
    best = 0;
    bd = 0.0f;
    if (!sda_m6dbc) {
        sda_m6dc0 = 0;
        sda_m6dbc = 1;
    }
    k = nx(sda_m6dc0);
    e = sda_m6dac[k];
    while (k != sda_m6dc0) {
        float d;
        if (!SoundVoice_IsActive(e->voice)) {
            sda_m6dc0 = k;
            return e;
        }
        d = x - e->priority;
        if (bd <= d) {
            best = e;
            bd = d;
        }
        k = nx(k);
        e = sda_m6dac[k];
    }
    sda_m6dc0 = k;
    return best;
    }
    return 0;
}
