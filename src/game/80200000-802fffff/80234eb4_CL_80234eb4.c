/* CL_80234eb4 @ 80234eb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033ca34 follows entity_classes_sampled_effect.cpp. 80234b04 stores
   the 80195060 handle at +0x30 and passes the sound at +0x34 to 80180b20.
   80193e28 takes the handle by address and 8018109c stops the sound. */
#include "match/ctx.h"

typedef struct Sound Sound;
typedef struct {
    char pad[0x30];
    int handle;
    Sound *sound;
} SampledEffect;

extern void *sda13_m6a54;
extern void fn_80193e28(void *, int *);
extern void fn_8018109c(Sound *);
extern void fn_80066724(SampledEffect *, int);

void fn_80234eb4(SampledEffect *effect)
{
    if (effect->handle != -1) {
        fn_80193e28(sda13_m6a54, &effect->handle);
        effect->handle = -1;
    }
    if (effect->sound)
        fn_8018109c(effect->sound);
    fn_80066724(effect, 0);
}
