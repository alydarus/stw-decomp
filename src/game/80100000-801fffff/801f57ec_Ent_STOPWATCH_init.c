/* 801f57ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_STOPWATCH_init; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026df50 passes the ET_STOPWATCH object constructed at 801f565c. Labels at
   80303602/12 name the times and targets, followed by COUNTDOWN_5..0 at 80303624.
   801f5c24 resets left from length. 801f59a4 checks +54 for countdown direction and
   800c911c compares left to +28 when choosing the flashing colour. */
#include "match/ctx.h"

typedef struct Effect Effect;
typedef struct {
    char p0[0x20];
    float length, left, flashThreshold;
    Effect *countdown[6];
    float *times;
    int timeCount;
    void **targets;
    int targetCount;
    u8 countDown;
} Ent_STOPWATCH;

typedef struct {
    char p0[0x172];
    char times[16];
    char targets[18];
    char countdown[6][12];
} StopwatchStrings;

extern StopwatchStrings D_80303490;
extern void PtrArray_Alloc_character(float **, int, char *);
extern void IndexArray_Alloc(void ***, int, char *);
extern void Sound_BuildEffectList(char *, Effect **, u32 *);

void set__13Ent_STOPWATCHFPvPvbff(Ent_STOPWATCH *watch, float *times, void **targets, u8 countDown, float length, float flashThreshold) {
    int count = 0;
    int i, j;
    watch->countDown = countDown;
    watch->length = length;
    watch->left = length;
    watch->flashThreshold = flashThreshold;
    for (i = 0; i < 26; i++) {
        if (targets[i]) count++;
    }
    PtrArray_Alloc_character(&watch->times, count, D_80303490.times);
    IndexArray_Alloc(&watch->targets, count, D_80303490.targets);
    for (j = 0, i = 0; i < 26; i++) {
        if (targets[i]) {
            watch->times[j] = times[i];
            watch->targets[j] = targets[i];
            j++;
        }
    }

    Sound_BuildEffectList(D_80303490.countdown[0], &watch->countdown[5], 0);
    Sound_BuildEffectList(D_80303490.countdown[1], &watch->countdown[4], 0);
    Sound_BuildEffectList(D_80303490.countdown[2], &watch->countdown[3], 0);
    Sound_BuildEffectList(D_80303490.countdown[3], &watch->countdown[2], 0);
    Sound_BuildEffectList(D_80303490.countdown[4], &watch->countdown[1], 0);
    Sound_BuildEffectList(D_80303490.countdown[5], &watch->countdown[0], 0);
}
