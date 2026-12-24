/* AreaAttack_LoadModels @ 800ddff0  EXACT GC/2.7 -O4,s -str pool (worker H3) */
/* Called once the assets are loaded (80124ff0). value and list: the pair 800808b8 takes to draw a model. */
#include "match/ctx.h"

typedef struct Asset { u32 value, list; } Asset;
typedef struct Assets { char p0[0x18]; char list[8]; } Assets;
extern Assets D_80359CE0;
Asset *Table_get_word(void *, s32 n);
typedef struct Object_8038d6b8 {
    char p0[0x40];
    Asset model1;
    char p48[0x94 - 0x48];
    Asset model2;
} Object_8038d6b8;

void AreaAttack_LoadModels(Object_8038d6b8 *o) {
    Asset *asset = Table_get_word(D_80359CE0.list, 0x31);
    o->model1.value = asset->value;
    o->model1.list = asset->list;
    asset = Table_get_word(D_80359CE0.list, 0x32);
    o->model2.value = asset->value;
    o->model2.list = asset->list;
}
