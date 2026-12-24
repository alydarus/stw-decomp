/* PackedFile_ctorBase @ 8010069c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* base constructor of the text-file reader (called first by 8010059c) */
#include "match/textfile.h"
void PackedFile_ctorBase(TextFile *f, s32 record) {
    f->record = record;
    f->limit = 0;
    f->failed = 0;
}
