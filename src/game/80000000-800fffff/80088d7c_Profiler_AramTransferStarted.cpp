/* 80088d7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Profiler_AramTransferStarted */
//CPP
#include "match/ctx.h"

/* log of ARAM transfers (kind and time): 80088d7c counts up before an ARQPostRequest (800ab908, 800abdbc, 800abf6c,
   80265950, 80265aa4); 80088e3c counts down and is called only by the ARQ completion callback MatrixBlock_TransferDone (0x800ab988) */
struct Log { int a, b; unsigned n; };
Log g_log;
int g_tm[256];
unsigned char g_ev[64][4];
extern unsigned char g_tab[][4];
extern volatile unsigned sda13_m739c; // VOLATILE-OK: the ARQ completion (interrupt) callback MatrixBlock_TransferDone lowers it through Profiler_AramTransferDone, writer 0x80088e60
extern int sda13_m73a8;
extern "C" int OSGetTick(void);
extern "C" void Profiler_AramTransferStarted(void) {
    unsigned k = 5;
    if (sda13_m739c <= 5) k = sda13_m739c;
    unsigned char *s = g_tab[k];
    unsigned n = g_log.n;
    Log *L = &g_log;
    if (n < 0x40) {
        unsigned char *d = g_ev[n];
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        int t = OSGetTick();
        g_tm[L->n + 0x80] = t - sda13_m73a8;
        L->n++;
    }
    sda13_m739c++;
}
