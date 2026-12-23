/* TRKPositionFile @ 802c0e38 EXACT GC/2.7 -O4,p -inline auto -proc gekko - worker CH (g) func TRKPositionFile from t802c0e38.c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK trkenum.h and Dolphin os.h: 802c1e68 passes the position (0xd4) command to the TRKPositionFile trap. */

asm unsigned char TRKPositionFile(int command, int file_handle, int position, int mode) {
    nofralloc
    twi 31, r0, 0
    blr
}
