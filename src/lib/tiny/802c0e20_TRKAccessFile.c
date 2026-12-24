/* TRKAccessFile @ 802c0e20 EXACT GC/2.7 -O4,p -inline auto -proc gekko - worker CH (g) func TRKAccessFile from t802c0e20.c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK trkenum.h and Dolphin os.h: 802c2118 and 802c21cc pass the write/read (0xd0/0xd1) command to the TRKAccessFile trap. */

asm unsigned char TRKAccessFile(int command, int file_handle, int *length, int buffer) {
    nofralloc
    twi 31, r0, 0
    blr
}
