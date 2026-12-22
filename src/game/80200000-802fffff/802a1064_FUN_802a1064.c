/* fn_802a1064 @ 802a1064  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* DVDSetAutoInvalidation (Dolphin SDK dvd.c, between DVDGetDriveStatus and DVDResume as here; sda13_m7aa4 is
   autoInvalidation). Exchange of the small-data global sda13_m7aa4 (r13-relative offset -0x7aa4, also read by DVDReadAbsAsyncPrio at
   802a0864): stores the argument and returns the value it had before (802a1064..6c). */
extern int sda13_m7aa4;
int DVDSetAutoInvalidation(int next) {
    int prev = sda13_m7aa4;
    sda13_m7aa4 = next;
    return prev;
}
