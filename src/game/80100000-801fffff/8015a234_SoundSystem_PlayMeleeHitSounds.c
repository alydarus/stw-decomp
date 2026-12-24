/* SoundSystem_PlayMeleeHitSounds @ 8015a234  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m6cbd;
void SoundSystem_PlayWeaponSound(int, void *);
void SoundSystem_PlayCharacterSound(void *, int, int);
int Character_GetWeaponSoundClass(void *);
void SoundSystem_PlayMeleeHitSounds(void *a, void *k) { if (sda13_m6cbd) { SoundSystem_PlayCharacterSound(a, 0x32, -1); switch (Character_GetWeaponSoundClass(a)) { case 1: case 2: SoundSystem_PlayWeaponSound(1, k); break; case 4: SoundSystem_PlayWeaponSound(4, k); break; case 5: SoundSystem_PlayWeaponSound(2, k); break; case 6: SoundSystem_PlayWeaponSound(3, k); break; case 7: SoundSystem_PlayWeaponSound(6, k); break; case 8: SoundSystem_PlayWeaponSound(7, k); break; case 9: SoundSystem_PlayWeaponSound(8, k); break; case 0: case 3: default: SoundSystem_PlayWeaponSound(1, k); break; } } }
