/* 801d7cd0 EXACT GC/2.7 - alydarus (AI-assisted) */
/* fn_801d7d60(o, 0): the four-way switch at 801d7d60 with case 0 (both flags at +0x9c and +0xa0 set). Nine-word wrapper of the shape of the
   SDK's __OSUnlockSram, which the match first recorded it as; the call target is the game's own function. */
void fn_801d7d60(char *o, int mode);
void fn_801d7cd0(char *o) {
    fn_801d7d60(o, 0);
}
