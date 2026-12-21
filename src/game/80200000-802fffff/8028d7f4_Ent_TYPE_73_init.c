/* Ent_TYPE_73_init @ 8028d7f4  EXACT GC/2.7 -O4,s -str pool - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 73 (0x49) -> 8026c4d0 -> ctor 8028d6f8 (vtable 0x80340148); caller 8026c4d0
   passes the TextDatabase string from 8007675c stored at +0x18; +0x14 is populated by effect lookup
   8018383c("MISSION_FAILED", ...) (DOL 0x8030fc62), matching Effect *effect in 8028d758; Xbox ET_MISSION_FAILED (73).
   Shared TU header string pool sits at DOL 0x8030faa0..0x8030fc61 before "MISSION_FAILED" at 0x8030fc62. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/";

typedef struct Ent_MISSION_FAILED {
    char pad0[0x14];
    void *effect;
    const char *text;
} Ent_MISSION_FAILED;

void fn_8015f5c4(void **effect, const char *name);
void fn_8018383c(const char *name, void **effect, s32 unused);

void fn_8028d7f4(Ent_MISSION_FAILED *self, const char *text) {
    self->text = text;
    fn_8018383c("MISSION_FAILED", &self->effect, 0);
    fn_8015f5c4(&self->effect, "MISSION_FAILED");
}
