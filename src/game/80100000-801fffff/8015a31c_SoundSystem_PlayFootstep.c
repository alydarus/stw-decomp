/* SoundSystem_PlayFootstep @ 8015a31c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
extern u32 sda13_m6cc4;
extern char D_803AF484[];
/* picks a sound (8015e46c) or message (80204340) by the kind at +0x244; +0xc4 must be 0 for the message */
void SoundSystem_PlayCharacterSound(Character *, int, int);
void SoundEvents_PlayOnCharacter(char *, int, Character *);
void SoundSystem_PlayFootstep(Character *p, u8 flag) {
  if (flag == 0) {
    switch (p->ground_surface) {
      case 0: case 6: SoundSystem_PlayCharacterSound(p, 0x23, -1); break;
      case 1: case 7: SoundSystem_PlayCharacterSound(p, 0x24, -1); break;
      case 2: case 8: SoundSystem_PlayCharacterSound(p, 0x26, -1); break;
      case 3: case 4: case 5: case 9: case 10: default:
        if (sda13_m6cc4 == 0) SoundSystem_PlayCharacterSound(p, 0x25, -1); else SoundSystem_PlayCharacterSound(p, 0x23, -1);
        break;
    }
  } else if (p->char_type == 0) {
    switch (p->ground_surface) {
      case 0: case 6: SoundEvents_PlayOnCharacter(D_803AF484, 0x66, p); break;
      case 1: case 7: SoundEvents_PlayOnCharacter(D_803AF484, 0x64, p); break;
      case 2: case 8: SoundEvents_PlayOnCharacter(D_803AF484, 0x65, p); break;
      case 3: case 4: case 5: case 9: case 10: default:
        if (sda13_m6cc4 == 0) SoundEvents_PlayOnCharacter(D_803AF484, 0x63, p); else SoundEvents_PlayOnCharacter(D_803AF484, 0x66, p);
        break;
    }
  }
}
