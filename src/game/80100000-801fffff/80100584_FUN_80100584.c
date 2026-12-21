/* FUN_80100584 @ 80100584  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8000b0e8 sets the file limit and cursor at +10/+14. 8016c074 tests those pointers for end of input. */
#include "match/ctx.h"

struct FileState {
    char pad0[0x10];
    char *limit;
    char *cursor;
};

s32 fn_80100584(const struct FileState *file) {
    return file->cursor == file->limit;
}
