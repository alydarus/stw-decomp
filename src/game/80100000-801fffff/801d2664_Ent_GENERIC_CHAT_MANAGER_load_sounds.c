/* Ent_GENERIC_CHAT_MANAGER_load_sounds @ 801d2664  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_GENERIC_CHAT_MANAGER_load_sounds; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 208 to 80271b20, which builds this class (vtable 803305ac);
   8006901c holds "ET_GENERIC_CHAT_MANAGER" for the same number, and so does the Xbox build.
   init: the loader calls it on the new object. 8018383c looks a sound up by name and builds it at the given place. */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct Ent_GENERIC_CHAT_MANAGER {
    char p0[0x28];
    u32 *male_male_start, *male_male_end, *male_female_start, *male_female_end;
    u32 *female_female_start, *female_female_end, *male_chat, *female_chat;
    int male_male_count, male_female_count, female_female_count, male_chat_count, female_chat_count;
} Ent_GENERIC_CHAT_MANAGER;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80301e98
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030200a */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
extern int sprintf(char *, const char *, ...);
extern void Sound_BuildEffectList(char *, u32 *, void *);
void Ent_GENERIC_CHAT_MANAGER_load_sounds(Ent_GENERIC_CHAT_MANAGER *chat) {
    char buf[40];
    u32 i;
    for (i = 0; i < 5; i++) {
        chat->male_male_start[i] = 0;
        sprintf(buf, "MaleMaleConvStart%d", i + 1);
        Sound_BuildEffectList(buf, &chat->male_male_start[i], 0);
        if (chat->male_male_start[i]) {
            chat->male_male_count++;
            chat->male_male_end[i] = 0;
            sprintf(buf, "MaleMaleConvEnd%d", i + 1);
            Sound_BuildEffectList(buf, &chat->male_male_end[i], 0);
        }
        chat->female_female_start[i] = 0;
        sprintf(buf, "FemaleFemaleConvStart%d", i + 1);
        Sound_BuildEffectList(buf, &chat->female_female_start[i], 0);
        if (chat->female_female_start[i]) {
            chat->female_female_count++;
            chat->female_female_end[i] = 0;
            sprintf(buf, "FemaleFemaleConvEnd%d", i + 1);
            Sound_BuildEffectList(buf, &chat->female_female_end[i], 0);
        }
        chat->male_female_start[i] = 0;
        sprintf(buf, "MaleFemaleConvStart%d", i + 1);
        Sound_BuildEffectList(buf, &chat->male_female_start[i], 0);
        if (chat->male_female_start[i]) {
            chat->male_female_count++;
            sprintf(buf, "MaleFemaleConvEnd%d", i + 1);
            chat->male_female_end[i] = 0;
            Sound_BuildEffectList(buf, &chat->male_female_end[i], 0);
        }
    }
    for (i = 0; i < 10; i++) {
        chat->male_chat[i] = 0;
        sprintf(buf, "MaleGenChat%d", i + 1);
        Sound_BuildEffectList(buf, &chat->male_chat[i], 0);
        if (chat->male_chat[i]) chat->male_chat_count++;
        chat->female_chat[i] = 0;
        sprintf(buf, "FemaleGenChat%d", i + 1);
        Sound_BuildEffectList(buf, &chat->female_chat[i], 0);
        if (chat->female_chat[i]) chat->female_chat_count++;
    }
}
