/* __open_file @ 802c1f4c EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off - worker CH (g) func __open_file from smLIB2_802c1f4c.c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK mslsupp.c and trkenum.h: freopen in 802c8e8c passes the name, file_modes and handle to this routine. It issues DSMSG_OpenFile at 802c206c. */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

extern int GetTRKConnected(void);
extern unsigned char TRKOpenFile(int, const char *, int, int *);

int __open_file(const char *name, file_modes mode, int *handle) {
    unsigned char flags;
    int openMode, ioMode;
    unsigned binary;
    if (GetTRKConnected() == 0) return 1;
    ioMode = mode.io_mode;
    openMode = mode.open_mode;
    flags = 0;
    binary = mode.binary_io;
    switch (openMode) {
    case 0:
        flags |= 1;
        break;
    case 2:
        flags |= 2;
        break;
    case 1:
        flags |= 4;
        break;
    }
    switch (ioMode) {
    case 1:
        flags |= 1;
        break;
    case 2:
        flags |= 2;
        break;
    case 6:
        flags |= 4;
        break;
    case 3:
        flags |= 0x12;
        break;
    case 7:
        flags |= 7;
        break;
    }
    if (binary == 1) flags |= 8;
    switch (TRKOpenFile(0xd2, name, flags, handle)) {
    case 0:
        return 0;
    case 2:
        return 2;
    default:
        return 1;
    }
}
