/* 802c4c84 EXACT GC/2.7 -O4,p - worker FP func __init_file */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { unsigned open_mode : 2, io_mode : 3, buffer_mode : 2, file_kind : 3, binary_io : 1, rest : 21; } Modes;
typedef struct { unsigned io_state : 3, free_buffer : 1, rest : 4; u8 eof; u8 error; } State;
typedef struct F {
    unsigned handle;
    Modes mode;
    State state;
    char pad[0x18 - 0xc];
    unsigned position;
    char *buffer;
    unsigned buffer_size;
    char *buffer_ptr;
    unsigned buffer_len;
    char pad2[0x38 - 0x2c];
    void *position_fn;
    void *read_fn;
    void *write_fn;
    void *close_fn;
    void *idle_proc;
} F;
extern int setvbuf(F *, char *, int, unsigned);
extern int __position_file(), __read_file(), __write_file(), __close_file();
void __init_file(F *file, Modes mode, char *buff, unsigned size) {
    file->handle = 0;
    file->mode = mode;
    file->state.io_state = 0;
    file->state.free_buffer = 0;
    file->state.eof = 0;
    file->state.error = 0;
    file->position = 0;
    if (size) setvbuf(file, buff, 2, size);
    else setvbuf(file, 0, 0, 0);
    file->buffer_ptr = file->buffer;
    file->buffer_len = 0;
    if (file->mode.file_kind == 1) {
        file->position_fn = __position_file;
        file->read_fn = __read_file;
        file->write_fn = __write_file;
        file->close_fn = __close_file;
    }
    file->idle_proc = 0;
}
