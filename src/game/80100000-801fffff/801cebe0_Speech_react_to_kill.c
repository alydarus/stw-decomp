/* 801cebe0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_react_to_kill; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h. near_targets is the list of 801e5bd8. */
/* near_targets (+0x570) is the list 801e5bd8 names; 801e3560 and others walk it. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 D_803CAAEC[];
extern u8 D_803CAB44[];
extern u32 D_8038ca98[];
extern Character *sda_m7708;
extern u32 sda_m68a8;
extern float sda_m8000;
extern char sda_m6630;
extern int Rng_percent(void *);
extern int __cvt_fp2unsigned(float);
extern u8 SoundStreams_IsPlaying(int);
extern u8 SoundStreams_IsStarting(int);
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
extern void Announcer_play_line0(void);
static inline void clr(Character **c) {
    int i;
    for (i = 0; i < 6; i++) c[i] = 0;
}
static inline Character *pick(Character **c) {
    int k;
    for (k = 0; k < 6; k++) {
        Character *e;
        e = c[k];
        if (e && Rng_percent(&sda_m6630) < D_803CAB44[k]) return e;
    }
    return 0;
}
static inline void act(const Character *o, const Character *e) {
    u8 b;
    if (e) {
        b = e->alliance_group;
        sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
        if (!SoundStreams_IsPlaying(3) && !SoundStreams_IsStarting(3)) {
            if (D_8038ca98[b] & (1 << sda_m7708->alliance_group)) {
                if (!(D_8038ca98[b] & (1 << o->alliance_group))) SoundSystem_PlayCharacterSound((Character *)e, 7, -1);
                else SoundSystem_PlayCharacterSound((Character *)e, 0xc, -1);
            } else {
                if (D_8038ca98[b] & (1 << o->alliance_group)) SoundSystem_PlayCharacterSound((Character *)e, 0xb, -1);
                else SoundSystem_PlayCharacterSound((Character *)e, 0xc, -1);
            }
        }
    }
}
void Speech_react_to_kill(Character *o) {
    if (D_803CAAEC[o->char_type] != 1) {
        if (!sda_m68a8) {
            Character *c[6];
            int i;
            clr(c);
            for (i = 0; i < sda_m7708->nearby_count; i++) {
                Character *x;
                x = sda_m7708->nearby.items[i];
                if (x != o) c[D_803CAAEC[x->char_type]] = x;
            }
            act(o, pick(c));
        }
    } else {
        Announcer_play_line0();
    }
}
