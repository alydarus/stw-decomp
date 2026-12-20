/* 80177734 EXACT GC/2.7 - alydarus (AI-assisted) */
/* fn_801777c4(o, 0): the four-way switch at 801777c4 with case 0 (both flags at +0x18 and +0x1c set). Nine-word wrapper of the shape of the
   SDK's __OSUnlockSram, which the match first recorded it as; the call target is the game's own function. */
void fn_801777c4(char *o, int mode);
void fn_80177734(char *o) {
    fn_801777c4(o, 0);
}
