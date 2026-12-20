/* 802c9214 EXACT GC/2.7 -O4,p - worker FP func fn_802c9214 */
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
    char p2c[0x44 - 0x2c];
    int (*close_fn)(unsigned);
} F;
extern int fn_802c4b6c(void);
extern long fn_802c96ac(F *);
extern int fn_802c8530(F *, void *);
extern void fn_802c3c94(void *);
static inline int fflush(F *file) {
    long position;
    if (!file) return fn_802c4b6c();
    if (file->state.error || file->mode.file_kind == 0) return -1;
    if (file->mode.io_mode == 1) return 0;
    if (file->state.io_state >= 3) file->state.io_state = 2;
    if (file->state.io_state == 2) file->buffer_len = 0;
    if (file->state.io_state != 1) {
        file->state.io_state = 0;
        return 0;
    }
    if (file->mode.file_kind != 1) position = 0;
    else position = fn_802c96ac(file);
    if (fn_802c8530(file, 0)) {
        file->state.error = 1;
        file->buffer_len = 0;
        return -1;
    }
    file->state.io_state = 0;
    file->position = position;
    file->buffer_len = 0;
    return 0;
}
int fn_802c9214(F *file) {
    int flush_result, close_result;
    if (file == 0) return -1;
    if (file->mode.file_kind == 0) return 0;
    flush_result = fflush(file);
    close_result = (*file->close_fn)(file->handle);
    file->mode.file_kind = 0;
    file->handle = 0;
    if (file->state.free_buffer) fn_802c3c94(file->buffer);
    return (flush_result || close_result) ? -1 : 0;
}
