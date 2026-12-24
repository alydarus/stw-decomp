/* 8015b354 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundStreams_Stop */
#include "match/ctx.h"
typedef unsigned char u8;
extern u8 sda_m6cbd;
extern void *sda_m6d9c, *sda_m6d8c, *sda_m6d90, *sda_m6d94, *sda_m6d98;
extern float D_803a9268[];
extern float sda2_m5cb0;
extern void MusicTrack_Stop(void *);
extern void SoundTrigger_Stop(void *);
extern void SoundTrigger2D_Stop(void *);
void SoundStreams_Stop(int k) {
    if (!sda_m6cbd) return;
    switch (k) {
    case 0:
        if (sda_m6d9c) MusicTrack_Stop(sda_m6d9c);
        D_803a9268[0] = sda2_m5cb0;
        break;
    case 1:
        if (sda_m6d8c) MusicTrack_Stop(sda_m6d8c);
        D_803a9268[1] = sda2_m5cb0;
        break;
    case 4:
        if (sda_m6d90) SoundTrigger_Stop(sda_m6d90);
        D_803a9268[4] = sda2_m5cb0;
        break;
    case 2:
    case 3:
        if (sda_m6d94) SoundTrigger_Stop(sda_m6d94);
        if (sda_m6d98) SoundTrigger2D_Stop(sda_m6d98);
        D_803a9268[2] = sda2_m5cb0;
        D_803a9268[3] = sda2_m5cb0;
        break;
    }
}
