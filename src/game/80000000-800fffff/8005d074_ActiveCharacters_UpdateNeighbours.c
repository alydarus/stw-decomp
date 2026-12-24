/* ActiveCharacters_UpdateNeighbours @ 8005d074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK ActiveCharacters_FillNodes(void *);
M2C_UNK ActiveCharacters_SortByX(void *);
M2C_UNK ActiveCharacters_FindNeighbours(void *);
M2C_UNK ActiveCharacters_FindEnemies(void *);

void ActiveCharacters_UpdateNeighbours(void *arg0) {
    ActiveCharacters_SortByX(arg0);
    ActiveCharacters_FillNodes(arg0);
    ActiveCharacters_FindNeighbours(arg0);
    ActiveCharacters_FindEnemies(arg0);
}
