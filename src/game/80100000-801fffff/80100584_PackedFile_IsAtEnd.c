/* PackedFile_IsAtEnd @ 80100584  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* eof() of the text-file reader F used by 800f1ac4 load__1XFPCc (f.eof() in its read loop) */
#include "match/textfile.h"
s32 IsAtEnd__10PackedFileFv(TextFile *f) {
    return f->cur == f->limit;
}
