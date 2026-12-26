/* PackedFile_vm1_open @ 8000b0c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
u8 Open__10PackedFileFPCUs(void *, const u16 *);

/* +0x0c of the class table 80311618; Pak_Open (8000a760) and the other callers of that entry test the result, as after 8000b0e8. */
u8 PackedFile_vm1_open(void *arg0, const u16 *wname) {
    return Open__10PackedFileFPCUs(arg0, wname);
}
