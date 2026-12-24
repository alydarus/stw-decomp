/* 802643a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoices_Update */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
/* Per-frame update of the sound unit's own voices (0x80449aa0..0x8044ab64, see 80263f98): one stream, two
 * positional streams, 4 plain voices and 0x18 positional ones. Each loop has the same shape: count the start delay
 * down, (streams only) run the fade once it is over, then refresh or free the AX voice with interrupts off.
 * Every voice is addressed in place as table[i] and the delay is an ordinary field; no accessor, reference or local pointer.
 * The one-entry table D_80449aa0 is walked with a loop like its neighbours: 802649f4 and 80264b54 do the same over the same
 * four tables (1, 2, 4, 0x18 entries), and the DOL keeps the address of its delay in r28 (802643d8), stores through it
 * (802643f0) and reads it again (80264408), as for the other tables. Field and helper names are ours. */
struct AxVoice { char p0[0x146]; u16 state; };
struct Voice {
    AxVoice *ax;        /* 0: silent */
    char sound[0x1c];
    float bearing, elevation, gain, doppler;
    int updated;
    char p34[0x14];
    float pan;
    char p4c[0x10];
    float volume;
    float range, velocity;
    char p68[0x14];
    float volumeStep;
    u16 steps;          /* left of the fade */
    u16 delay;          /* frames until the start */
    void *next;
};
struct Stream : Voice { void *x88; };
extern "C" {
extern float sda_m7b58;
void SoundStream_Play(Stream *, void *, int);
void SoundVoice_Play(Voice *, void *);
void SoundVoice_ApplyLevel(Voice *);
void SoundVoice_UpdatePosition(Voice *);
int OSDisableInterrupts(void);          /* OSDisableInterrupts */
void OSRestoreInterrupts(int);          /* OSRestoreInterrupts */
void AXARTRemoveSound(void *);       /* AXARTRemoveSound */
void AXFreeVoice(AxVoice *);    /* AXFreeVoice */
void SoundVoices_Update(void);
}
Stream D_80449aa0[1];
Stream D_80449b2c[2];
Voice D_80449c44[4];
Voice D_80449e64[0x18];
static inline float Abs(float f) { return (float)__fabs(f); }
/* the same block is in 8026488c */
static inline void stop(Voice *v) {
    int lock = OSDisableInterrupts();
    if (v->ax) {
        AXARTRemoveSound(v->sound);
        AXFreeVoice(v->ax);
        v->ax = 0;
    }
    OSRestoreInterrupts(lock);
}
static inline void countdown(Stream *s, int positional) {
    if (s->delay) {
        if (--s->delay == 0) SoundStream_Play(s, s->x88, positional);
    }
}
static inline void countdown(Voice *v) {
    if (v->delay) {
        if (--v->delay == 0) SoundVoice_Play(v, v->next);
    }
}
static inline void fade(Voice *v) {
    if (v->steps) {
        --v->steps;
        v->volume += v->volumeStep;
        if (Abs(v->volume) < 0.001f) v->volume = 0.0f;
        SoundVoice_ApplyLevel(v);
    }
}
static inline void refresh2d(Voice *v, const float &scale) {
    if (v->ax) {
        if (v->ax->state) {
            v->bearing = -v->pan;
            v->elevation = 0.0f;
            v->gain = v->range > 0.0f ? scale / v->range : 1000.0f;
            v->doppler = sda_m7b58 * v->velocity;
            v->updated = 1;
        } else {
            stop(v);
        }
    }
}
static inline void refresh3d(Voice *v) {
    if (v->ax) {
        if (v->ax->state) SoundVoice_UpdatePosition(v);
        else stop(v);
    }
}
void SoundVoices_Update(void) {
    static float scale = 1.0f;
    for (unsigned int i = 0; i < 1; i++) {
        countdown(&D_80449aa0[i], 0);
        if (D_80449aa0[i].delay == 0) {
            fade(&D_80449aa0[i]);
            int lock = OSDisableInterrupts();
            refresh2d(&D_80449aa0[i], scale);
            OSRestoreInterrupts(lock);
        }
    }
    for (unsigned int i = 0; i < 2; i++) {
        countdown(&D_80449b2c[i], 1);
        if (D_80449b2c[i].delay == 0) {
            fade(&D_80449b2c[i]);
            int lock = OSDisableInterrupts();
            refresh3d(&D_80449b2c[i]);
            OSRestoreInterrupts(lock);
        }
    }
    for (unsigned int i = 0; i < 4; i++) {
        countdown(&D_80449c44[i]);
        int lock = OSDisableInterrupts();
        refresh2d(&D_80449c44[i], scale);
        OSRestoreInterrupts(lock);
    }
    for (unsigned int i = 0; i < 0x18; i++) {
        countdown(&D_80449e64[i]);
        int lock = OSDisableInterrupts();
        refresh3d(&D_80449e64[i]);
        OSRestoreInterrupts(lock);
    }
}
