/* 800456b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterType_UsesOriginalSpawnPosition */
#include "match/ctx.h"
int CharacterType_UsesOriginalSpawnPosition(void *a, int id) {
    return id == 1 || id == 0x43 || id == 0x45 || id == 0x44 || id == 0x26 || id == 0x27 || id == 0x3f || id == 0x48;
}
