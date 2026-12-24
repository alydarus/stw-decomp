/* FileStream_CloseAll @ 801aef80  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct E { char b[0x154]; };
extern E g_e[8];
extern unsigned sda13_m6960;
extern "C" void DVDClose(void *);
extern "C" void FileStream_CloseAll(void) {
    unsigned i;
    for (i = 0; i < sda13_m6960; i++)
        DVDClose(&g_e[i]);
    sda13_m6960 = 0;
}
