/* fn_801aef80 @ 801aef80  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct E { char b[0x154]; };
extern E g_e[8];
extern unsigned sda13_m6960;
extern "C" void fn_8029e790(void *);
extern "C" void fn_801aef80(void) {
    unsigned i;
    for (i = 0; i < sda13_m6960; i++)
        fn_8029e790(&g_e[i]);
    sda13_m6960 = 0;
}
