/* EntLoad_VOICEOVER @ 8027041c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/as_ent_classes.h"

struct Own;
struct S;
extern "C" {
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

struct Ent_VOICEOVER : Shared_Ent_VOICEOVER { Ent_VOICEOVER(Own *, const S *); };
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);
extern "C++" inline void *operator new(unsigned long size, void * heap, const char *file, M2C_UNK line, M2C_UNK align) { return Memory_Alloc(size, heap, (char *)file, line, align); }

void *EntLoad_VOICEOVER(void *arg0, void **arg1) {
    void *var_r0;

    var_r0 = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_VOICEOVER((Own *)(arg0), (const S *)(*arg1));
    return var_r0;
}
}
