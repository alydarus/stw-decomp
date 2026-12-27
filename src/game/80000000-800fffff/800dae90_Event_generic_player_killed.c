/* Event_generic_player_killed @ 800dae90 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802f9060[] = {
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
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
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
"level objectives",
"level objective handles",
"GENERIC_PLAYER_KILLED"
};

void Sound_BuildEffectList(void *, void *, void *);
void Event_generic_player_killed(char *a0) {
    Sound_BuildEffectList(("GENERIC_PLAYER_KILLED"), (a0 + 168), 0);
}
