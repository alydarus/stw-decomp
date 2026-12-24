/* ActiveCharacters_UpdateNeighbours @ 8005d074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK ActiveCharacters_FillNodes(s32);
M2C_UNK ActiveCharacters_SortByX(s32);
M2C_UNK ActiveCharacters_FindNeighbours(s32);
M2C_UNK ActiveCharacters_FindEnemies(s32);

void ActiveCharacters_UpdateNeighbours(s32 arg0) {
    ActiveCharacters_SortByX(arg0);
    ActiveCharacters_FillNodes(arg0);
    ActiveCharacters_FindNeighbours(arg0);
    ActiveCharacters_FindEnemies(arg0);
}
