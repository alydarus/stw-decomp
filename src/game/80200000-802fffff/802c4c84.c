/* 802c4c84 EXACT GC/2.7 -O4,p - worker FP func fn_802c4c84 */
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
extern int fn_802c83cc(F *, char *, int, unsigned);
extern int fn_802c1dec(), fn_802c217c(), fn_802c20c8(), __close_file();
void fn_802c4c84(F *file, Modes mode, char *buff, unsigned size) {
    file->handle = 0;
    file->mode = mode;
    file->state.io_state = 0;
    file->state.free_buffer = 0;
    file->state.eof = 0;
    file->state.error = 0;
    file->position = 0;
    if (size) fn_802c83cc(file, buff, 2, size);
    else fn_802c83cc(file, 0, 0, 0);
    file->buffer_ptr = file->buffer;
    file->buffer_len = 0;
    if (file->mode.file_kind == 1) {
        file->position_fn = fn_802c1dec;
        file->read_fn = fn_802c217c;
        file->write_fn = fn_802c20c8;
        file->close_fn = __close_file;
    }
    file->idle_proc = 0;
}
