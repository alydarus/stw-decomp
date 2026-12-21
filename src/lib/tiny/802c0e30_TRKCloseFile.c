/* TRKCloseFile @ 802c0e30 EXACT GC/2.7 -O4,p -inline auto -proc gekko - worker CH (g) func TRKCloseFile from t802c0e30.c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK trkenum.h and Dolphin os.h: 802c1ef8 passes the close (0xd3) command to the TRKCloseFile trap. */

asm void TRKCloseFile(void) {
    nofralloc
    twi 31, r0, 0
    blr
}
