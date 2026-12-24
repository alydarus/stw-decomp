/* 8015f37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoices_Claim3D */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef signed char s8;
extern u8 sda_m6cbd;
extern s8 sda_m6dc4;
extern unsigned sda_m6dc8;
extern SoundChannel3D **sda_m6db4;
extern u8 SoundVoice_IsActive(void *);
static inline unsigned nx(unsigned k) { k++; return k < 0x18 ? k : 0; }
SoundChannel3D *SoundVoices_Claim3D(float x) {
    SoundChannel3D *best;
    float bd;
    SoundChannel3D *e;
    unsigned k;
    if (sda_m6cbd) {
    best = 0;
    bd = 0.0f;
    if (!sda_m6dc4) {
        sda_m6dc8 = 0;
        sda_m6dc4 = 1;
    }
    k = nx(sda_m6dc8);
    e = sda_m6db4[k];
    while (k != sda_m6dc8) {
        float d;
        if (!SoundVoice_IsActive(e->voice)) {
            sda_m6dc8 = k;
            return e;
        }
        d = x - e->priority;
        if (bd < d) {
            best = e;
            bd = d;
        }
        k = nx(k);
        e = sda_m6db4[k];
    }
    sda_m6dc8 = k;
    return best;
    }
    return 0;
}
