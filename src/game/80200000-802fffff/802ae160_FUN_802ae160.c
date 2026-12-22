/* fn_802ae160 @ 802ae160  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* DTKGetState (Dolphin SDK dtk.c): returns __DTKState, which DTKSetState writes. */
/* Returns the small-data global sda13_m5bd4 (r13-relative offset -0x5bd4): the state that DTKSetState (802adf70)
   writes at 802adfdc and DTKSetVolume reads at 802ae184; unsigned as in dtk.h. */
extern unsigned int sda13_m5bd4;
unsigned int DTKGetState(void) {
    return sda13_m5bd4;
}
