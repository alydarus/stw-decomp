/* Entity_unreachable_off @ 8002e8a0 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* default of slot +0x070 of the entity class table 80314708 (include/include/entity_iface_803145bc.h). The name is the
   event text ".unreachable_off" it hands to 80066a28, which is empty in this build. The preceding strings are in DOL pool order from 802df928. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802df928[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"invincible",
".toggle",
".reset",
".minus",
".pf_on",
".pf_off",
".pf_ab",
".pf_ba",
".ladder_on",
".ladder_off",
".ladder_up",
".ladder_down",
".limit_up",
".limit_down",
".limiter_limit_up",
".limiter_limit_down",
".remove",
".unreachable_on",
".unreachable_off"
};

void Entity_LogEvent(void *, const char *, int);
void unreachable_off__10EntityBaseFi(void *entity, int arg) {
    Entity_LogEvent(entity, ".unreachable_off", arg);
}
