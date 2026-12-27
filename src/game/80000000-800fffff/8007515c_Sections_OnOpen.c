/* 8007515c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sections_OnOpen; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Strings at DOL 0x802ef6f7 (+0x21f), 0x802ef738 (+0x260), 0x802ef77e (+0x2a6) in unit pool 0x802ef4d8;
   memAtStartup (+0xd8) named from DOL 0x802ef7ac ("Mem at startup = %s") used by sibling 80075218. */
#include "match/ctx.h"
static const char *const pre_802ef4d8[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "Couldn't find section '%s' - update your sections.txt - infinite loop in the meantime - Gil\n",
};
typedef unsigned char u8;
typedef struct { char p[0xd8]; int memAtStartup; } O;
extern int WString_CompactHeap(void);
extern int WString_TrimLetters(int);
extern int WString_TrimHandles(int);
extern void Debug_Printf(const char *, ...);
extern void Memory_PrintReport(void), Memory_CheckFragmentation(void), Memory_OnSectionOpened_stub(void);
void Sections_OnOpen(O *o, u8 f) {
    u8 ok;
    unsigned r;
    WString_CompactHeap();
    ok = WString_TrimLetters(0x4000) != 0;
    r = WString_TrimHandles(1);
    if (!ok) { Debug_Printf("Couldn't compress UNI_STRING table to minimum size of 16K - Gil\n"); for (;;) {} }
    else if (r != 1) { Debug_Printf("Couldn't compress UNI_STRING handle table to minimum size of 1 - Gil\n"); for (;;) {} }
    else Debug_Printf("Memory check on open:\n");
    Memory_PrintReport();
    if (!f) {
        Memory_CheckFragmentation();
        o->memAtStartup = 0;
    }
    Memory_OnSectionOpened_stub();
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[4] = {
    "Memory check on close\n",
    "Memory leak! Some memory has not been freed during closedown. Mem at startup = %s, mem at closedown = %s - Gil\n",
    "ps2malloc detailed report follows:\n",
    "The game is now in an infinite loop waiting for you to break into it and start tracking down the memory leak ;-)\n",
};
