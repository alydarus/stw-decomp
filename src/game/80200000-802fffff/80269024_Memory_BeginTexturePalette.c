/* Memory_BeginTexturePalette @ 80269024  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Named after its place: TextureSet_Load calls it before the texture palette is allocated, TextureSets_FreeAll before it
 * is freed, both followed by 80269028; empty in this build. */
#include "match/ctx.h"
void Memory_BeginTexturePalette(void) {

}
