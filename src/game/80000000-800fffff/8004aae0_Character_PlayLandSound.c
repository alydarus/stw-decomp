/* Character_PlayLandSound @ 8004aae0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: sound 0x29 by the kind of ground; only caller: Act37_Jump Update when the jump lands. */
/* Field names: surface_type (80042258: ground under the feet, its normal and surface, roof above). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* surface_type: 80042258 stores the surface of the ground hit there */
void SoundSystem_PlayCharacterSound(const Character *, u32, int);
void Character_PlayLandSound(void *a, Character *c) { if (c) { switch (c->ground_surface) {
    case 0:
    case 6: SoundSystem_PlayCharacterSound(c, 0x29, -1); break;
    case 1:
    case 5:
    case 7:
    case 11: SoundSystem_PlayCharacterSound(c, 0x29, -1); break;
    case 2:
    case 8: SoundSystem_PlayCharacterSound(c, 0x29, -1); break;
    case 3:
    case 4:
    case 9:
    case 10:
    default: SoundSystem_PlayCharacterSound(c, 0x29, -1); break; } } }
