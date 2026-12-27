/* LoadFrontendText @ 800f0a80  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80361bf8[];
/* texts of the shared header; they open the strings of this unit at 0x802fa2b8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[21] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "FRONT_END::open_section()\n", "WORLD\\fe.mtl", "WORLD", "text\\", "fake_int", "GC_HW2_Release_Prefix.h", "",
    "Loading level %s\n", "EXIT", "fake_bool",
};
char *__nw__FUl(s32 n);
s32 TextManager_GetLanguage(char *s);
char *__ct__12TextDatabaseFiPci(char *o, s32 a, char *b, s32 c);
char *LoadFrontendText(void *unused) {
    char *r = __nw__FUl(0x28);
    if (r != 0) {
        s32 s = TextManager_GetLanguage(D_80361bf8);
        r = __ct__12TextDatabaseFiPci(r, s, "UI", 1);
    }
    return r;
}
