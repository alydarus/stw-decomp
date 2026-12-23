/* TRKOpenFile @ 802c0e28 EXACT GC/2.7 -O4,p -inline auto -proc gekko - worker CH (g) func TRKOpenFile from t802c0e28.c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK trkenum.h and Dolphin os.h: 802c206c passes the open (0xd2) command to the TRKOpenFile trap. */

asm unsigned char TRKOpenFile(int command, const char *name, int flags, int *handle) {
    nofralloc
    twi 31, r0, 0
    blr
}
