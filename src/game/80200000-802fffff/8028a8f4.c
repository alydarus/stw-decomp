/* 8028a8f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MixAudio; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { void *buffer; s16 *curPtr; u32 validSample; } THPAudioBuffer;
typedef struct {
    u8 pad[0xa0]; int open; u8 ba4; u8 state; u8 ba6; u8 audioExist; u8 pa8[0xc4 - 0xa8]; f32 curVolume; f32 targetVolume; f32 deltaVolume; int rampCount;
    u8 pd4[0x15c - 0xd4]; THPAudioBuffer audioBuffer[3]; int w180; int playAudioBuffer;
} THPPlayer;
extern THPPlayer D_80455800;
#define ActivePlayer D_80455800
extern u16 D_8033fb30[];
#define VolumeTable D_8033fb30
void memcpy(void *, const void *, u32);
void memset(void *, int, u32);
void MixAudio(s16 *destination, s16 *source, u32 sample) {
    u32 sampleNum, requestSample, i;
    s32 mix;
    s16 *dst, *libsrc, *thpsrc;
    u16 attenuation;

    if (source) {
        if (ActivePlayer.open && ActivePlayer.state == 1 && ActivePlayer.audioExist) {
            requestSample = sample;
            dst = destination;
            libsrc = source;
            while (1) {
                if (ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample) {
                    if (ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample >= requestSample) sampleNum = requestSample;
                    else sampleNum = ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample;
                    thpsrc = ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].curPtr;
                    for (i = 0; i < sampleNum; i++) {
                        if (ActivePlayer.rampCount) {
                            ActivePlayer.rampCount--;
                            ActivePlayer.curVolume += ActivePlayer.deltaVolume;
                        } else {
                            ActivePlayer.curVolume = ActivePlayer.targetVolume;
                        }
                        attenuation = VolumeTable[(s32)ActivePlayer.curVolume];
                        mix = (*libsrc) + ((attenuation * (*thpsrc)) >> 15);
                        if (mix < -32768) mix = -32768;
                        if (mix > 32767) mix = 32767;
                        *dst = (s16)mix;
                        dst++;
                        libsrc++;
                        thpsrc++;
                        mix = (*libsrc) + ((attenuation * (*thpsrc)) >> 15);
                        if (mix < -32768) mix = -32768;
                        if (mix > 32767) mix = 32767;
                        *dst = (s16)mix;
                        dst++;
                        libsrc++;
                        thpsrc++;
                    }
                    requestSample -= sampleNum;
                    ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample -= sampleNum;
                    ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].curPtr = thpsrc;
                    if (ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample == 0) {
                        if (++ActivePlayer.playAudioBuffer >= 3) ActivePlayer.playAudioBuffer = 0;
                    }
                    if (!requestSample) break;
                } else {
                    memcpy(dst, libsrc, requestSample << 2);
                    break;
                }
            }
        } else {
            memcpy(destination, source, sample << 2);
        }
    } else {
        if (ActivePlayer.open && ActivePlayer.state == 1 && ActivePlayer.audioExist) {
            requestSample = sample;
            dst = destination;
            while (1) {
                if ((sampleNum = ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample)) {
                    if (sampleNum >= requestSample) sampleNum = requestSample;
                    thpsrc = ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].curPtr;
                    for (i = 0; i < sampleNum; i++) {
                        if (ActivePlayer.rampCount) {
                            ActivePlayer.rampCount--;
                            ActivePlayer.curVolume += ActivePlayer.deltaVolume;
                        } else {
                            ActivePlayer.curVolume = ActivePlayer.targetVolume;
                        }
                        attenuation = VolumeTable[(s32)ActivePlayer.curVolume];
                        mix = (attenuation * (*thpsrc)) >> 15;
                        if (mix < -32768) mix = -32768;
                        if (mix > 32767) mix = 32767;
                        *dst = (s16)mix;
                        dst++;
                        thpsrc++;
                        mix = (attenuation * (*thpsrc)) >> 15;
                        if (mix < -32768) mix = -32768;
                        if (mix > 32767) mix = 32767;
                        *dst = (s16)mix;
                        dst++;
                        thpsrc++;
                    }
                    requestSample -= sampleNum;
                    ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample -= sampleNum;
                    ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].curPtr = thpsrc;
                    if (ActivePlayer.audioBuffer[ActivePlayer.playAudioBuffer].validSample == 0) {
                        if (++ActivePlayer.playAudioBuffer >= 3) ActivePlayer.playAudioBuffer = 0;
                    }
                    if (!requestSample) break;
                } else {
                    memset(dst, 0, requestSample << 2);
                    break;
                }
            }
        } else {
            memset(destination, 0, sample << 2);
        }
    }
}

u16 D_8033fb30[128] = {
    0, 2, 8, 18, 32, 50, 73, 99, 130, 164, 203, 245, 292, 343, 398, 457, 520, 587, 658, 733, 812, 895, 983, 1074, 1170, 1269, 1373, 1481, 1592, 1708,
    1828, 1952, 2080, 2212, 2348, 2488, 2632, 2781, 2933, 3090, 3250, 3415, 3583, 3756, 3933, 4114, 4298, 4487, 4680, 4877, 5079, 5284, 5493, 5706,
    5924, 6145, 6371, 6600, 6834, 7072, 7313, 7559, 7809, 8063, 8321, 8583, 8849, 9119, 9394, 9672, 9954, 10241, 10531, 10826, 11125, 11427, 11734,
    12045, 12360, 12679, 13002, 13329, 13660, 13995, 14335, 14678, 15025, 15377, 15732, 16092, 16456, 16823, 17195, 17571, 17951, 18335, 18723,
    19115, 19511, 19911, 20316, 20724, 21136, 21553, 21974, 22398, 22827, 23260, 23696, 24137, 24582, 25031, 25484, 25941, 26402, 26868, 27337,
    27810, 28288, 28769, 29255, 29744, 30238, 30736, 31238, 31744, 32254, 32768,
};
