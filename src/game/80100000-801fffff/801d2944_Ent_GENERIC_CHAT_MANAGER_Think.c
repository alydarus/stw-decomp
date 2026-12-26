/* Ent_GENERIC_CHAT_MANAGER_Think @ 801d2944  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_GENERIC_CHAT_MANAGER_Think; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 208 to 80271b20, which builds this class (vtable 803305ac);
   8006901c holds "ET_GENERIC_CHAT_MANAGER" for the same number, and so does the Xbox build.
   vm72: slot +0x120 of that vtable.
   state: 1 "Playing Ambient one liner", 3 "Playing start of conversation", 4 "Playing end of conversation" (texts of 801d29f4,
   801d2df0, 801d2fc4); 2 a pair is chosen (801d2b98); 0 none. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    int state;
    char p28[0x6c - 0x28];
    u8 start_pending;    /* set by 801d2df0 when a conversation starts */
} Ent_GENERIC_CHAT_MANAGER;

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80301e98 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030200a */
static const char *earlierText[9] = {
    "GC_HW2_Release_Prefix.h",
    "MaleMaleConvStart%d",
    "MaleMaleConvEnd%d",
    "FemaleFemaleConvStart%d",
    "FemaleFemaleConvEnd%d",
    "MaleFemaleConvStart%d",
    "MaleFemaleConvEnd%d",
    "MaleGenChat%d",
    "FemaleGenChat%d",
};

extern u8 SoundStreams_IsPlaying(int);
extern u8 SoundStreams_IsStarting(int);
extern void Ent_GENERIC_CHAT_MANAGER_play_end(Ent_GENERIC_CHAT_MANAGER *chat);
extern void Debug_Printf(const char *, ...);

void Think__24Ent_GENERIC_CHAT_MANAGERFv(Ent_GENERIC_CHAT_MANAGER *chat) {
    if (SoundStreams_IsPlaying(3)) return;
    if (SoundStreams_IsStarting(3)) return;
    if (chat->state == 1) {
        chat->state = 0;
    } else if (chat->state == 3) {
        if (chat->start_pending == 0) {
            Ent_GENERIC_CHAT_MANAGER_play_end(chat);
        } else {
            chat->start_pending = 0;
        }
    } else if (chat->state == 4) {
        Debug_Printf("SIMON: End of conversation.\n");
        chat->state = 0;
    }
}
