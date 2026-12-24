/* Light_LoadModel @ 800e086c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
/* Gives both models of a light (800e03e8) the same asset; the 0x54-byte model as in character_kind.h. */
#include "match/ctx.h"

typedef struct Asset { u32 value, list; } Asset;
typedef struct Assets { char p0[0x18]; char list[8]; } Assets;
extern Assets D_80359CE0;
Asset *Table_get_word(void *, s32 n);
typedef struct Model { Asset asset; char p8[8]; u8 ready; char p11[0x54 - 0x11]; } Model;    /* 80080474 draws it */
typedef struct Light { Model model[2]; char pa8[0x100 - 0xa8]; } Light;

void Light_LoadModel(Light *light) {
    Asset *asset = Table_get_word(D_80359CE0.list, 0x3b);
    light->model[0].asset.value = asset->value;
    light->model[0].asset.list = asset->list;
    light->model[0].ready = 1;
    light->model[1].asset.value = asset->value;
    light->model[1].asset.list = asset->list;
    light->model[1].ready = 1;
}
