/* Order_DeathExplosive_FindMark @ 802076e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Vtable 0x80338364 slot 83: copies name buffer at +0x5c (populated via strcpy from the virtual call at GC 802076c4),
   appends "_mark" and looks up the entity via 8006a260. strcpy @ 0x802cd314, strcat @ 0x802cd2a4 (data/functions.csv). */
/* GC 80207700 and 80207714 copy and append without bounds checks into the stack buffer. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_80306038[] = {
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
"_mark"
};

typedef struct O80338364 {
    char p0[0x5c];
    char name[];
} O80338364;

extern char D_8035B330[];
void *EntityManager_find_by_name(char *, char *, int);
char *strcat(char *, const char *);
char *strcpy(char *, const char *);
/* 8020724c tests the result and triggers its target. */
void *FindMark__20Order_DeathExplosiveFv(O80338364 *t) {
    char loc[56];
    strcpy(loc, t->name);
    strcat(loc, "_mark");
    return EntityManager_find_by_name(D_8035B330, loc, 1);
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
