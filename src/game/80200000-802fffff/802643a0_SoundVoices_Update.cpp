/* 802643a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundVoices_Update; 80263f98 func SoundLevel_Apply */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
/* Per-frame update of the sound unit's own voices (0x80449aa0..0x8044ab64; 801580e0 and 801fdac0 use them from other files): one stream, two
 * positional streams, 4 plain voices and 0x18 positional ones. Each loop has the same shape: count the start delay
 * down, (streams only) run the fade once it is over, then refresh or free the AX voice with interrupts off.
 * Every voice is addressed in place as table[i] and the delay is an ordinary field; no accessor, reference or local pointer.
 * The one-entry table D_80449aa0 is walked with a loop like its neighbours: 802649f4 and 80264b54 do the same over the same
 * four tables (1, 2, 4, 0x18 entries), and the DOL keeps the address of its delay in r28 (802643d8), stores through it
 * (802643f0) and reads it again (80264408), as for the other tables. Helper names are ours. */
struct AxVoice { char p0[0x146]; u16 state; };
#include "include/sound.h"
extern "C" {
float sda_m7b58 = 20.0f;
float D_8033e250[6] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
void SoundStream_Play(SoundStream *, void *, int);
void SoundVoice_Play(SoundVoice *, void *);
void SoundVoice_ApplyLevel(SoundVoice *);
void SoundVoice_UpdatePosition(SoundVoice *);
int OSDisableInterrupts(void);          /* OSDisableInterrupts */
void OSRestoreInterrupts(int);          /* OSRestoreInterrupts */
void AXARTRemoveSound(void *);       /* AXARTRemoveSound */
void AXFreeVoice(void *);    /* AXFreeVoice */
void SoundVoices_Update(void);
}
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80264eb0, which constructs them */
static SoundStream D_80449aa0[1];
static SoundStream D_80449b2c[2];
static SoundVoice D_80449c44[4];
static SoundVoice D_80449e64[0x18];
#else
extern SoundStream D_80449aa0[1];
extern SoundStream D_80449b2c[2];
extern SoundVoice D_80449c44[4];
extern SoundVoice D_80449e64[0x18];
#endif
struct Level {
    int x0;
    float x4;
};
#ifdef __MWERKS__    /* see above */
static Level D_8044ab24[8];
#else
extern Level D_8044ab24[8];
#endif
extern "C" void SoundLevel_Apply(Level *level) {
    unsigned int i;
    float f = level->x4;
    int k = level - D_8044ab24;
    SoundStream *first = &D_80449aa0[0];    /* r5: addi at 0x80263fbc, used at 0x80263fc8 and 0x80263ffc */
    D_8033e250[k] = (3.0f * (f * f) + f) / 4.0f;
    if (k == (first->flags & 7)) SoundVoice_ApplyLevel(first);
    for (i = 0; i < 2; i++)
        if (k == (D_80449b2c[i].flags & 7)) SoundVoice_ApplyLevel(&D_80449b2c[i]);
    for (i = 0; i < 4; i++)
        if (k == (D_80449c44[i].flags & 7)) SoundVoice_ApplyLevel(&D_80449c44[i]);
    for (i = 0; i < 0x18; i++)
        if (k == (D_80449e64[i].flags & 7)) SoundVoice_ApplyLevel(&D_80449e64[i]);
}
static inline float Abs(float f) { return (float)__fabs(f); }
/* the same block is in 8026488c */
static inline void stop(SoundVoice *v) {
    int lock = OSDisableInterrupts();
    if (v->ax) {
        AXARTRemoveSound(v->sound);
        AXFreeVoice(v->ax);
        v->ax = 0;
    }
    OSRestoreInterrupts(lock);
}
static inline void countdown(SoundStream *s, int positional) {
    if (s->delay) {
        if (--s->delay == 0) SoundStream_Play(s, s->stream, positional);
    }
}
static inline void countdown(SoundVoice *v) {
    if (v->delay) {
        if (--v->delay == 0) SoundVoice_Play(v, v->sample);
    }
}
static inline void fade(SoundVoice *v) {
    if (v->steps) {
        --v->steps;
        v->volume += v->volume_step;
        if (Abs(v->volume) < 0.001f) v->volume = 0.0f;
        SoundVoice_ApplyLevel(v);
    }
}
static inline void refresh2d(SoundVoice *v, const float &scale) {
    if (v->ax) {
        if (((AxVoice *)v->ax)->state) {
            v->bearing = -v->place.x;
            v->elevation = 0.0f;
            v->attenuation = v->level > 0.0f ? scale / v->level : 1000.0f;
            v->pitch_shift = sda_m7b58 * v->pitch;
            v->updated = 1;
        } else {
            stop(v);
        }
    }
}
static inline void refresh3d(SoundVoice *v) {
    if (v->ax) {
        if (((AxVoice *)v->ax)->state) SoundVoice_UpdatePosition(v);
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
