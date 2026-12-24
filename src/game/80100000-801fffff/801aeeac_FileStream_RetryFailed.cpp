/* FileStream_RetryFailed @ 801aeeac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * GC 801aeebc..801aeed4 guards a local seconds counter. A changed quotient triggers Dvd_ShowErrorScreen.
 * 801aef28 forms the address of the signed state and 801aef38 clears it through that pointer.
 * 801aee0c passes the record as DVDFileInfo. The callback stores through that same base at 801aeccc.
 * The SDK callback type describes the call at 801aef54. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/dvd.h"
#include "refs/tp/libs/dolphin/include/dolphin/os.h"

extern "C" void Dvd_ShowErrorScreen(void);
extern "C" void FileStream_ReadDone(s32 result, DVDFileInfo *info);

struct Stream {
    DVDFileInfo file;
    char pad_03c[0x13c - sizeof(DVDFileInfo)];
    s32 at13c;
    char pad_140[4];
    void *at144;
    char pad_148[4];
    s32 at14c;
    s32 at150;
};

extern Stream D_8032ebc0[];
extern u32 sda13_m6960;

extern "C" void FileStream_RetryFailed(void)
{
    static u32 last = 0;
    u32 now;
    u32 i;

    now = OSGetTime() / OS_TIMER_CLOCK;
    if (now != last) {
        last = now;
        Dvd_ShowErrorScreen();
    }
    for (i = 0; i < sda13_m6960; i++) {
        Stream *s = &D_8032ebc0[i];
        s32 *st = &s->at150;
        if (*st < 0) {
            *st = 0;
            DVDReadAsyncPrio(&s->file, s->at144, s->at14c, s->at13c - s->at14c, FileStream_ReadDone, 2);
        }
    }
}
