/* 8026488c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoice_Play; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * SoundVoice as in 802643a0 and 80264d20 (voice tables beginning at 0x80449aa0 through 0x80449e64). ax: the AXVPB that
 * AXAcquireVoice (802a83b8) returns to 8026488c and AXFreeVoice (802a8338) takes; sound: the AXARTSound passed to
 * AXARTRemoveSound (8029c75c). state: +0x146 is pb.state of the AXVPB (pb at +0x138), set by AXSetVoiceState
 * (802aaaa8). The SDK calls now use their library names (AXAcquireVoice, SPPrepareSound, AXARTInitSound,
 * AXARTInitArt3D, AXARTAddArticulator, AXARTAddSound, AXSetVoiceState). */
#include "match/ctx.h"
#include "include/sound.h"
typedef struct {
    char p0[0x146];
    u16 state;
} AXVPB;
typedef struct {
    char p0[4];
    char entry[4]; /* sound table entry for SPPrepareSound */
    int sampleRate;
} Sample;

void Stop__10SoundOwnerFv(void *owner); /* 802640b4, AX voice callback */
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int level);
void AXARTRemoveSound(void *sound);
void AXFreeVoice(AXVPB *voice);
AXVPB *AXAcquireVoice(u32 priority, void *callback, void *userContext);
void SPPrepareSound(void *entry, AXVPB *axvpb, u32 sampleRate);
void AXARTInitSound(void *sound, AXVPB *axvpb, u32 sampleRate);
void AXARTInitArt3D(void *articulator);
void AXARTAddArticulator(void *sound, void *articulator);
void AXARTAddSound(void *sound);
void AXSetVoiceState(AXVPB *axvpb, u16 state);
void SoundVoices_Update(void);

void SoundVoice_Play(SoundVoice *voice, Sample *sample) {
    int inner;
    int level;
    AXVPB *ax;
    void *art3d;
    void *sound;

    if (sample) {
        if (voice->delay == 0) {
            level = OSDisableInterrupts();
            if (voice->ax) {
                inner = OSDisableInterrupts();
                if (voice->ax) {
                    AXARTRemoveSound(voice->sound);
                    AXFreeVoice(voice->ax);
                    voice->ax = 0;
                }
                OSRestoreInterrupts(inner);
            }
            ax = AXAcquireVoice(0x10, Stop__10SoundOwnerFv, voice);
            if (ax) {
                SPPrepareSound(sample->entry, ax, sample->sampleRate);
                sound = voice->sound;
                AXARTInitSound(sound, ax, sample->sampleRate);
                art3d = voice->art3d;
                AXARTInitArt3D(art3d);
                AXARTAddArticulator(sound, art3d);
                AXARTAddSound(sound);
                AXSetVoiceState(ax, 1);
                voice->ax = ax;
            }
            OSRestoreInterrupts(level);
            SoundVoices_Update();
        }
    }
}
