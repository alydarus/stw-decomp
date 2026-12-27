/* 8004029c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_create_progress */
/* Field names: progress (character_generated.h); enemies, enemy_dist2, enemy_max, neighbour_dist2, neighbour_max,
   neighbours (8005d27c / 8005d87c: nearest first). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"

typedef unsigned int u32;
struct Meter { int x0; int x4; };
extern "C" { char D_80315fc8[] = "character.cpp"; }
extern "C" void PtrArray_Alloc_character(Meter *, int, const char *);
extern "C" void Free__10FloatArrayFv(Meter *);
extern "C" void PtrArray_Alloc_character_b(Meter *, int, const char *);
extern "C" void PtrArray_Free_character_b(Meter *);
extern "C" PlayerProgress *PlayerProgress_ctor(PlayerProgress *, Character *);
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ebbf0
   (a pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* string of an earlier function of this file, in pool order */
static const char *keyText = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static inline PlayerProgress *NewProgress(Character *o) {
    PlayerProgress *p = (PlayerProgress *)Memory_Alloc(sizeof(PlayerProgress), D_80315fc8, "GC_HW2_Release_Prefix.h", 51, 4);
    if (p) p = PlayerProgress_ctor(p, o);
    return p;
}
extern "C" void Character_create_progress(Character *o) {
    PtrArray_Free_character_b(&(*(Meter *)&o->enemies));
    Free__10FloatArrayFv(&(*(Meter *)&o->enemy_dist2));
    PtrArray_Free_character_b(&(*(Meter *)&o->nearby));
    Free__10FloatArrayFv(&(*(Meter *)&o->nearby_dist2));
    o->enemy_max = 50;
    o->nearby_max = 50;
    PtrArray_Alloc_character_b(&(*(Meter *)&o->enemies), o->enemy_max, 0);
    PtrArray_Alloc_character(&(*(Meter *)&o->enemy_dist2), o->enemy_max, 0);
    PtrArray_Alloc_character_b(&(*(Meter *)&o->nearby), o->nearby_max, 0);
    PtrArray_Alloc_character(&(*(Meter *)&o->nearby_dist2), o->nearby_max, 0);
    o->progress = NewProgress(o);
}
