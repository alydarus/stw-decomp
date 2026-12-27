/* Ent_GENERIC_CHAT_MANAGER_play_end @ 801d2fc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_GENERIC_CHAT_MANAGER_play_end; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   chat: the ET_GENERIC_CHAT_MANAGER object (its slot +0x120, 801d2944, works on the same state).
   The member names are those of the sound names 801d2664 builds for each array: "MaleMaleConvStart%d", "MaleMaleConvEnd%d",
   "MaleFemaleConvStart%d", "MaleFemaleConvEnd%d", "FemaleFemaleConvStart%d", "FemaleFemaleConvEnd%d", "MaleGenChat%d",
   "FemaleGenChat%d"; +0x48..+0x58 count the ones that exist.
   state: 1 "Playing Ambient one liner", 3 "Playing start of conversation", 4 "Playing end of conversation" (texts of 801d29f4,
   801d2df0, 801d2fc4); 2 a pair is chosen (801d2b98); 0 none. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Character;
struct Sound { virtual void s0(); virtual void s1(); virtual void s2(); virtual void start(void *, Character *); };
struct Ent_GENERIC_CHAT_MANAGER { char p[0x20]; int pair_kind; int state; char p28[4]; Sound **male_male_end; char p30[4]; Sound **male_female_end; char p38[4]; Sound **female_female_end; char p40[8]; u32 male_male_count; u32 male_female_count; u32 female_female_count; char p54[0x64 - 0x54]; Character *responder; u32 responder_uid; };
extern "C" void *D_804575a0[];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80301e98 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030200a */
static const char *earlierText[12] = {
    "GC_HW2_Release_Prefix.h",
    "MaleMaleConvStart%d",
    "MaleMaleConvEnd%d",
    "FemaleFemaleConvStart%d",
    "FemaleFemaleConvEnd%d",
    "MaleFemaleConvStart%d",
    "MaleFemaleConvEnd%d",
    "MaleGenChat%d",
    "FemaleGenChat%d",
    "SIMON: End of conversation.\n",
    "SIMON: Playing Ambient one liner.\n",
    "SIMON: Playing start of conversation.\n",
};
extern "C" char sda_m6630;
extern "C" u8 SoundStreams_IsPlaying(int);
extern "C" u8 SoundStreams_IsStarting(int);
extern "C" int Rng_int(void *, int);
extern "C" void Debug_Printf(const char *, ...);
static inline u8 valid(Ent_GENERIC_CHAT_MANAGER *chat) {
    u8 r = 0;
    chat->state = 0;
    if ( !chat->responder) return r;
    if (chat->responder_uid != chat->responder->uid) chat->responder = 0;
    else r = 1;
    return r;
}
static inline u8 busy() {
    u8 r;
    if (SoundStreams_IsPlaying(3) || SoundStreams_IsStarting(3) || SoundStreams_IsPlaying(2) || SoundStreams_IsStarting(2) || D_804575a0[0]) r = 1;
    else r = 0;
    return r;
}
extern "C" void Ent_GENERIC_CHAT_MANAGER_play_end(Ent_GENERIC_CHAT_MANAGER *chat) {
    Sound *t = 0;
    u8 ok = 0;
    if (valid(chat) && busy()) {
        switch (chat->pair_kind) {
        case 0:
            if (chat->male_male_count) {
                t = chat->male_male_end[Rng_int(&sda_m6630, chat->male_male_count - 1)];
            }
            break;
        case 1:
            if (chat->male_female_count) {
                t = chat->male_female_end[Rng_int(&sda_m6630, chat->male_female_count - 1)];
            }
            break;
        case 2:
            if (chat->female_female_count) {
                t = chat->female_female_end[Rng_int(&sda_m6630, chat->female_female_count - 1)];
            }
            break;
        }
        if (t) {
            Debug_Printf("SIMON: Playing end of conversation.\n");
            chat->state = 4;
            { Character *h = chat->responder; t->start(&h->pos, h); }
            ok = 1;
        }
    }
    if (!ok) {
        chat->state = 0;
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
