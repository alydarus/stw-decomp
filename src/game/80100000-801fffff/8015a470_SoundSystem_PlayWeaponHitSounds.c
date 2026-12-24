/* SoundSystem_PlayWeaponHitSounds @ 8015a470  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0xc4 is char_type in include/include/character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char D_803af484[];
extern int Character_GetWeaponSoundClass(Character *);
extern void SoundEvents_PlayOnCharacter(void *, int, Character *);
void SoundSystem_PlayWeaponHitSounds(Character *o) {
    if (o->char_type != 0) return;
    switch (Character_GetWeaponSoundClass(o)) {
    case 1:
        SoundEvents_PlayOnCharacter(D_803af484, 0x20, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x21, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x22, o);
        break;
    case 2:
        SoundEvents_PlayOnCharacter(D_803af484, 0x28, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x29, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x2a, o);
        break;
    case 5:
        SoundEvents_PlayOnCharacter(D_803af484, 0x30, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x31, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x32, o);
        break;
    case 6:
        SoundEvents_PlayOnCharacter(D_803af484, 0x38, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x39, o);
        SoundEvents_PlayOnCharacter(D_803af484, 0x3a, o);
        break;
    }
}
