/* 80098e34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MEDUSA_BLAST_init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   target_id: 80099928 looks up the entity with the number stored here (8006a218). The layout is that of Ent_MEDUSA_BLAST. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } B8;
typedef struct { char p[0x3c]; int target_id; char q[0x4c - 0x40]; B8 flags4c; char r[3]; char sound[8]; } Ent_MEDUSA_BLAST;
extern void Sound_BuildEffectList(const char *, void *, void *);
extern void SoundHook_SetName_stub(void *, const char *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4638
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
void Ent_MEDUSA_BLAST_init(Ent_MEDUSA_BLAST *e, int target_id, u8 fl) {
    e->target_id = target_id;
    e->flags4c.b2 = fl;
    Sound_BuildEffectList("MEDUSA_BEAM_SOUND", e->sound, 0);
    SoundHook_SetName_stub(e->sound, "MEDUSA_BEAM_SOUND");
}
