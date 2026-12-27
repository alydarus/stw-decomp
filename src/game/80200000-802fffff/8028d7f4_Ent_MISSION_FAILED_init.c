/* Ent_MISSION_FAILED_init @ 8028d7f4  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/";
/* Entity type 73 (vtable 80340148, the mission-failed entity): effect +0x14 as in its destructor 8028d758; the text
   +0x18 is handed to 800dc3d8 when triggered (8028d884). The effect is looked up by name, as in 8002f6f4. */
typedef struct Effect Effect;
typedef struct Ent_MISSION_FAILED {
    u8 p0[0x14];
    Effect *effect;
    const char *text;
} Ent_MISSION_FAILED;

void SoundHook_SetName_stub(Effect **, const char *);
void Sound_BuildEffectList(const char *, Effect **, void *);

void Ent_MISSION_FAILED_init(Ent_MISSION_FAILED *e, const char *text, void *unused) {
    e->text = text;
    Sound_BuildEffectList("MISSION_FAILED", &e->effect, 0);
    SoundHook_SetName_stub(&e->effect, "MISSION_FAILED");
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
