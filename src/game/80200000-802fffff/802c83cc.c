/* 802c83cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802c83cc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { unsigned open_mode : 2, io_mode : 3, buffer_mode : 2, file_kind : 3, file_orientation : 2, binary_io : 1, rest : 19; } Modes;
typedef struct { unsigned io_state : 3, free_buffer : 1, rest : 4; u8 eof; u8 error; } State;
typedef struct F {
    unsigned handle;
    Modes mode;
    State state;
    char p0c;
    u8 char_buffer;
    char p0e[0x18 - 0xe];
    unsigned position;
    u8 *buffer;
    unsigned buffer_size;
    u8 *buffer_ptr;
    unsigned buffer_len;
    unsigned buffer_alignment;
} F;
extern int fflush(F *);
extern void free(void *);
extern void *fn_802c3d04(unsigned);
extern void __begin_critical_region(int);
extern void __end_critical_region(int);
int fn_802c83cc(F *file, char *buff, int mode, unsigned size) {
    int kind = file->mode.file_kind;
    if (mode == 0) fflush(file);
    if (file->state.io_state != 0 || kind == 0) return -1;
    if (mode != 0 && mode != 1 && mode != 2) return -1;
    if (file->buffer && file->state.free_buffer) free(file->buffer);
    __begin_critical_region(2);
    file->mode.buffer_mode = mode;
    file->state.free_buffer = 0;
    file->buffer_ptr = file->buffer = &file->char_buffer;
    file->buffer_size = 1;
    file->buffer_len = 0;
    file->buffer_alignment = 0;
    if (mode == 0 || size < 1) {
        *file->buffer_ptr = 0;
        __end_critical_region(2);
        return 0;
    }
    if (!buff) {
        if (!(buff = (char *)fn_802c3d04(size))) {
            __end_critical_region(2);
            return -1;
        }
        file->state.free_buffer = 1;
    }
    file->buffer = (u8 *)buff;
    file->buffer_ptr = file->buffer;
    file->buffer_size = size;
    file->buffer_alignment = 0;
    __end_critical_region(2);
    return 0;
}
