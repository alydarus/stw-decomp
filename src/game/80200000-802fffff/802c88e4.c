/* 802c88e4 EXACT GC/2.7 -O4,p -str pool - worker FP func fn_802c88e4 */
/* __fwrite (MSL direct_io.c; fwrite 802c8bf0 calls it). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned long size_t;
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
} F;
extern int fn_802cecc4(F *, int);
extern void __stdio_atexit(void);
extern int fn_802c93d0(F *, long, int);
extern void __prep_buffer(F *);
extern int __flush_buffer(F *, size_t *);
extern void *__memrchr(const void *, int, size_t);
extern void *memcpy(void *, const void *, size_t);
size_t __fwrite(const void *ptr, size_t memb_size, size_t num_memb, F *file) {
    int always_buffer;
    u8 *write_ptr;
    size_t bytes_to_go;
    size_t bytes_written;
    size_t num_bytes;
    int ioresult;
    if (fn_802cecc4(file, 0) == 0) fn_802cecc4(file, -1);
    bytes_to_go = memb_size * num_memb;
    if (!bytes_to_go || file->state.error || file->mode.file_kind == 0) return 0;
    if (file->mode.file_kind == 2) __stdio_atexit();
    always_buffer = !file->mode.binary_io || file->mode.buffer_mode == 2 || file->mode.buffer_mode == 1;
    if (file->state.io_state == 0) {
        if (file->mode.io_mode & 2) {
            if (file->mode.io_mode & 4)
                if (fn_802c93d0(file, 0, 2)) return 0;
            file->state.io_state = 1;
            __prep_buffer(file);
        }
    }
    if (file->state.io_state != 1) {
        file->state.error = 1;
        file->buffer_len = 0;
        return 0;
    }
    write_ptr = (u8 *)ptr;
    bytes_written = 0;
    if (bytes_to_go && (file->buffer_ptr != file->buffer || always_buffer)) {
        file->buffer_len = file->buffer_size - (file->buffer_ptr - file->buffer);
        do {
            u8 *newline = 0;
            num_bytes = file->buffer_len;
            if (num_bytes > bytes_to_go) num_bytes = bytes_to_go;
            if (file->mode.buffer_mode == 1 && num_bytes)
                if ((newline = (u8 *)__memrchr(write_ptr, '\n', num_bytes)) != 0) num_bytes = newline + 1 - write_ptr;
            if (num_bytes) {
                memcpy(file->buffer_ptr, write_ptr, num_bytes);
                write_ptr += num_bytes;
                bytes_written += num_bytes;
                bytes_to_go -= num_bytes;
                file->buffer_ptr += num_bytes;
                file->buffer_len -= num_bytes;
            }
            if (!file->buffer_len || newline != 0 || file->mode.buffer_mode == 0) {
                ioresult = __flush_buffer(file, 0);
                if (ioresult) {
                    file->state.error = 1;
                    file->buffer_len = 0;
                    bytes_to_go = 0;
                    break;
                }
            }
        } while (bytes_to_go && always_buffer);
    }
    if (bytes_to_go && !always_buffer) {
        u8 *save_buffer = file->buffer;
        size_t save_size = file->buffer_size;
        file->buffer = write_ptr;
        file->buffer_size = bytes_to_go;
        file->buffer_ptr = write_ptr + bytes_to_go;
        if (__flush_buffer(file, &num_bytes) != 0) {
            file->state.error = 1;
            file->buffer_len = 0;
        }
        bytes_written += num_bytes;
        file->buffer = save_buffer;
        file->buffer_size = save_size;
        __prep_buffer(file);
        file->buffer_len = 0;
    }
    if (file->mode.buffer_mode != 2) file->buffer_len = 0;
    return (bytes_written + memb_size - 1) / memb_size;
}
