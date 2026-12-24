/* 80025044 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_PlaySwingSound */
#include "match/ctx.h"
#include "include/shared/character.h"
extern void *sda_m7708;
extern char D_803af484[];
extern unsigned Character_GetWeaponSoundClass(void *);
extern void SoundSystem_PlayWeaponSound(int, void *);
extern void SoundEvents_PlayOnCharacter(void *, int, void *);
static inline int snd1(unsigned k) {
    int v;
    switch (k) {
    case 1: case 2: v = 0x19; break;
    case 4: v = 0x1a; break;
    case 5: v = 0x17; break;
    case 6: case 8: case 9: v = 0x1b; break;
    case 7: v = 0x1c; break;
    default: v = 0x19; break;
    }
    return v;
}
void CombatActivity_PlaySwingSound(ActivityData *o) {
    unsigned k = Character_GetWeaponSoundClass(((void *)o->owner));
    void *p = ((void *)o->owner);
    if (p != sda_m7708) {
        SoundSystem_PlayWeaponSound(snd1(k), p);
    } else {
        int v;
        switch ((int)k) {
        case 1: case 2: v = 0x3e; break;
        case 5: v = 0x3f; break;
        case 6: v = 0x40; break;
        default: v = 0x3e; break;
        }
        SoundEvents_PlayOnCharacter(D_803af484, v, (p));
    }
}
