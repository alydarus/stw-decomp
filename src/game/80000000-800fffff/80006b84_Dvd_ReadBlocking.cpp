/* Dvd_ReadBlocking @ 80006b84  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. Blocking DVD read with retry: clears the result word, starts DVDReadAsyncPrio (prio 2) with the
   callback Dvd_ReadCallback, and while the result is still 0 keeps polling (LoadingBar_Update, fn_800894fc(0)) and calls
   Dvd_ShowErrorScreen once per second of OSGetTime (bus clock at 0x800000f8 / 4); a positive result is returned, an
   error retries the read after Dvd_ShowErrorScreen.
   The result word is written by the DVD callback (80006b7c: stw r3,-0x78e8(r13)) and read three times in a row
   (80006c2c, 80006c38, 80006c44), hence the VOLATILE-OK declaration.
   Local static: the guard test lbz/extsb. at r13-0x78e0 with stw 0 to r13-0x78e4 and stb 1 (80006bf0..80006c00)
   comes after the two calls of the loop body, so the static is declared there. */
typedef unsigned int u32;
typedef long long s64;

struct DVDFileInfo;
typedef void (*DVDCallback)(int result, DVDFileInfo *info);

extern "C" {
extern volatile int sda_m78e8; // VOLATILE-OK: read result set by the DVD callback Dvd_ReadCallback 0x80006b7c
void LoadingBar_Update(void);
void Dvd_ReadCallback(int result, DVDFileInfo *info);
int DVDReadAsyncPrio(DVDFileInfo *info, void *buf, int len, int off, DVDCallback cb, int prio);
void fn_800894fc(int port);
s64 OSGetTime(void);
void Dvd_ShowErrorScreen(void);
int Dvd_ReadBlocking(DVDFileInfo *info, void *buf, int len, int off);
}

int Dvd_ReadBlocking(DVDFileInfo *info, void *buf, int len, int off)
{
    for (;;) {
        sda_m78e8 = 0;
        LoadingBar_Update();
        DVDReadAsyncPrio(info, buf, len, off, Dvd_ReadCallback, 2);
        while (sda_m78e8 == 0) {
            LoadingBar_Update();
            fn_800894fc(0);
            static u32 last_sec = 0;
            u32 sec = OSGetTime() / (*(u32 *)0x800000f8 / 4);
            if (sec != last_sec) {
                last_sec = sec;
                Dvd_ShowErrorScreen();
            }
        }
        if (sda_m78e8 > 0)
            return sda_m78e8;
        Dvd_ShowErrorScreen();
    }
}
