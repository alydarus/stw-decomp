/* 800845c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextureSet_Bind */
//CPP
#include "match/ctx.h"

struct GXTexObj { int x[8]; };
extern "C" void GXLoadTexObj(GXTexObj *, int map);    /* GXLoadTexObj */
struct TextureSet { int x0, x4; GXTexObj *object; int kind; };
extern "C" void TextureSet_Bind(TextureSet *set, int index) {
    if (set) {
        switch (set->kind) {
        case 5:
            GXLoadTexObj(&set->object[index], 5);
            break;
        case 6:
            break;
        case 7:
            GXLoadTexObj(&set->object[index], 7);
            break;
        }
    }
}
