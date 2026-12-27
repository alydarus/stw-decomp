/* Character_PlayBodyFallSound @ 8004ab74  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: sound 0x18 to 0x1b by the kind of ground; callers: death while standing and flying impact, when the body reaches the ground. */
/* Field names: surface_type (80042258: ground under the feet, its normal and surface, roof above). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* surface_type: 80042258 stores the surface of the ground hit there */
void SoundSystem_PlayCharacterSound(Character *, int, int);
void Character_PlayBodyFallSound(void *a, Character *c) { if (c) { switch (c->ground_surface) {
    case 0:
    case 6: SoundSystem_PlayCharacterSound(c, 0x18, -1); break;
    case 1:
    case 7: SoundSystem_PlayCharacterSound(c, 0x1a, -1); break;
    case 2:
    case 8: SoundSystem_PlayCharacterSound(c, 0x1b, -1); break;
    case 3:
    case 4:
    case 9:
    case 10: SoundSystem_PlayCharacterSound(c, 0x19, -1); break; } } }
