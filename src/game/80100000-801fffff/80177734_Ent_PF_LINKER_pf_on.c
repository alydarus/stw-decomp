/* 80177734 EXACT GC/2.7 - alydarus (AI-assisted) */
/* Ent_PF_LINKER_set_links(o, 0): the four-way switch at 801777c4 with case 0 (both flags at +0x18 and +0x1c set). Nine-word wrapper of the shape of the
   SDK's __OSUnlockSram, which the match first recorded it as; the call target is the game's own function. */
void Ent_PF_LINKER_set_links(char *o, int mode);
void pf_on__13Ent_PF_LINKERFi(char *o) {
    Ent_PF_LINKER_set_links(o, 0);
}
