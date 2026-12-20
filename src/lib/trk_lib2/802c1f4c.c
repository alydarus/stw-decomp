/* 802c1f4c EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off -sdata 0 -sdata2 0 - worker CH (g) func fn_802c1f4c from smLIB2_802c1f4c.c */
//@ 802c1f4c e
typedef unsigned char u8;
typedef struct { unsigned open_mode : 2, io_mode : 3, buffer_mode : 2, file_kind : 3, file_orientation : 2, binary_io : 1, rest : 19; } Modes;
extern int fn_802be924(void);
extern u8 fn_802c0e28(int, const char *, int, int *);
int fn_802c1f4c(const char *name, Modes mode, int *handle) {
    u8 m;
    int om, im;
    unsigned bin;
    if (fn_802be924() == 0) return 1;
    im = mode.io_mode;
    om = mode.open_mode;
    m = 0;
    bin = mode.binary_io;
    switch (om) {
    case 0:
        m |= 1;
        break;
    case 2:
        m |= 2;
        break;
    case 1:
        m |= 4;
        break;
    }
    switch (im) {
    case 1:
        m |= 1;
        break;
    case 2:
        m |= 2;
        break;
    case 6:
        m |= 4;
        break;
    case 3:
        m |= 0x12;
        break;
    case 7:
        m |= 7;
        break;
    }
    if (bin == 1) m |= 8;
    switch (fn_802c0e28(0xd2, name, m, handle)) {
    case 0:
        return 0;
    case 2:
        return 2;
    default:
        return 1;
    }
}
