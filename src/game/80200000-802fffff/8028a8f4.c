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
