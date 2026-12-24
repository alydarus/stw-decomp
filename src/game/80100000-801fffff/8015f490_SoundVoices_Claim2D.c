/* 8015f490 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoices_Claim2D */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { void *x0; float x4; } E;
extern u8 sda_m6cbd;
extern s8 sda_m6dbc;
extern unsigned sda_m6dc0;
extern E **sda_m6dac;
extern u8 SoundVoice_IsActive(void *);
static inline unsigned nx(unsigned k) { k++; return k < 4 ? k : 0; }
E *SoundVoices_Claim2D(float x) {
    E *best;
    float bd;
    E *e;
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
        if (!SoundVoice_IsActive(e->x0)) {
            sda_m6dc0 = k;
            return e;
        }
        d = x - e->x4;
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
