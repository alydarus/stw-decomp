/* 801cee08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_react_to_hit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h. near_targets is the list of 801e5bd8. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 sda_m68a8;
extern Character *sda_m7708;
extern float sda_m8000;
extern char sda_m6630;
extern u8 D_803caaec[];
extern u8 D_803cab44[];
extern u32 D_8038ca98[];
extern int Rng_percent(void *);
extern u32 __cvt_fp2unsigned(float);
extern u8 SoundStreams_IsPlaying(int);
extern u8 SoundStreams_IsStarting(int);
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
static inline void clr(Character **c, int z) {
    int i;
    for (i = z; i < 6; i++) c[i] = (Character *)z;
}
static inline Character *pick(Character **c) {
    int k;
    for (k = 0; k < 6; k++) {
        Character *e;
        e = c[k];
        if (e && Rng_percent(&sda_m6630) < D_803cab44[k]) return e;
    }
    return 0;
}
static inline void act(const Character *e) {
    u8 b;
    if (e) {
    b = e->alliance_group;
    sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
    if (!(D_8038ca98[b] & (1 << sda_m7708->alliance_group)) && !SoundStreams_IsPlaying(3) && !SoundStreams_IsStarting(3)) SoundSystem_PlayCharacterSound(((Character *)e), 10, -1);
    }
}
void Speech_react_to_hit(Character *self) {
    Character *c[6];
    int i;
    Character *e;
    if (sda_m68a8 != 0) return;
    clr(c, 0);
    for (i = 0; i < sda_m7708->nearby_count; i++) {
        Character *x;
        x = sda_m7708->nearby.items[i];
        if (x != self) c[D_803caaec[x->char_type]] = x;
    }
    act(pick(c));
}
