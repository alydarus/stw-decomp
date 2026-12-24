/* MemoryCard_Poll @ 801ad848  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Polls the link state (fn_801aded8); when it leaves state 15, clears the pending byte and calls
   the handler registered for the current mode (1, 2, 3 or 5) with the new state.
   Evidence: the previous state lives behind an r13 guard byte (lbz/extsb./bne, li 0, stb 1) = a function-local
   static; the handlers are called through r12 from r13 words (function pointers). Before: a
   machine-tuned draft. */
typedef void (*Handler)(int);

extern "C" int MemoryCardStep(void);
extern int sda13_m6998;
extern char sda13_m698a;
extern Handler sda13_m69a8;
extern Handler sda13_m69a4;
extern Handler sda13_m69a0;
extern Handler sda13_m699c;

enum { LINK_NONE = 15 };

extern "C" void MemoryCard_Poll(void)
{
    static int last_link = 0;
    int link = MemoryCardStep();
    int before = last_link;
    last_link = link;
    if (before == LINK_NONE && link != LINK_NONE) {
        int mode = sda13_m6998;
        sda13_m698a = 0;
        switch (mode) {
        case 1:
            sda13_m69a8(link);
            break;
        case 2:
            sda13_m69a4(link);
            break;
        case 3:
            sda13_m69a0(link);
            break;
        case 5:
            sda13_m699c(link);
            break;
        }
    }
}
