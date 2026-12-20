/* __DVDPrintFatalMessage @ 802a1aec  EXACT GC/1.2.5n -O4,p -inline auto -str reuse - gama20000 (AI-generated: Claude Opus 5.5) */
/* Built with the options of row 802a2c38 (-O4,p before -inline auto, as its neighbours); the function pointer is the .sbss word at -0x5e20(r13) */
static void (*FatalFunc)(void) = 0;

void __DVDPrintFatalMessage(void) {
    if (FatalFunc) {
        FatalFunc();
    }
}
