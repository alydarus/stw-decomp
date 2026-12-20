/* 802c8d10 EXACT GC/2.7 -O4,p -str reuse -inline auto -use_lmw_stmw on -common off - worker FP func __get_file_modes */
#include "match/ctx.h"
typedef struct { unsigned int open_mode : 2; unsigned int io_mode : 3; unsigned int buffer_mode : 2; unsigned int file_kind : 3;
    unsigned int file_orientation : 2; unsigned int binary_io : 1; } __file_modes;
int __get_file_modes(const char *mode, __file_modes *modes) {
    const char *mode_ptr = mode;
    unsigned long mode_str;
    unsigned char open_mode, io_mode;
    modes->file_kind = 1;
    modes->file_orientation = 0;
    modes->binary_io = 0;
    mode_str = *mode_ptr++;
    switch (mode_str) {
    case 'r':
        open_mode = 0;
        break;
    case 'w':
        open_mode = 2;
        break;
    case 'a':
        open_mode = 1;
        break;
    default:
        return 0;
    }
    modes->open_mode = open_mode;
    switch (*mode_ptr++) {
    case 'b':
        modes->binary_io = 1;
        if (*mode_ptr == '+')
            mode_str = (mode_str << 8) | '+';
        break;
    case '+':
        mode_str = (mode_str << 8) | '+';
        if (*mode_ptr == 'b')
            modes->binary_io = 1;
        break;
    }
    switch (mode_str) {
    case 'r':
        io_mode = 1;
        break;
    case 'w':
        io_mode = 2;
        break;
    case 'a':
        io_mode = 6;
        break;
    case 'r+':
        io_mode = 3;
        break;
    case 'w+':
        io_mode = 3;
        break;
    case 'a+':
        io_mode = 7;
        break;
    }
    modes->io_mode = io_mode;
    return 1;
}
