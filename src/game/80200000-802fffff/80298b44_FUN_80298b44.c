/* fn_80298b44 @ 80298b44  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* OSGetSaveRegion (Dolphin SDK OSReboot.c, after __OSReboot as here; sda13_m5f38/m5f34 are SaveStart/SaveEnd).
   Stores the pair of small-data globals sda13_m5f38 and sda13_m5f34 (names carry the r13-relative offsets,
   r13 - 0x5f38 / r13 - 0x5f34) through the two output pointers, in that order (loads and stores interleaved at
   GC 80298b44..50). */
extern void *sda13_m5f38;
extern void *sda13_m5f34;
void OSGetSaveRegion(void **start, void **end) {
    *start = sda13_m5f38;
    *end = sda13_m5f34;
}
