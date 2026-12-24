/* 8007fba0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Renderer_LoadMaterials */
//CPP
#include "match/ctx.h"


typedef signed char s8;
struct Game {
    char p0[0xcc];
    char pages[1];
};
extern "C" int MaterialDatabase_Load(void *pages, char *name);
extern "C" s8 Renderer_LoadMaterials(Game *g, char *name, char *unused1, char *unused2, int unused3) { return MaterialDatabase_Load(g->pages, name); }
