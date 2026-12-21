/* __fwrite @ 802c88e4 EXACT GC/2.7 -O4,p -str pool - worker FP func __fwrite; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL direct_io.h: fwrite calls this at 802c8c34. It uses __prep_buffer (802c89f4) and __flush_buffer, then returns the item count. */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

extern int fwide(FILE *, int);
extern void __stdio_atexit(void);
extern int fseek(FILE *, long, int);
extern void __prep_buffer(FILE *);
extern int __flush_buffer(FILE *, size_t *);
extern void *__memrchr(const void *, int, size_t);
extern void *memcpy(void *, const void *, size_t);

size_t __fwrite(const void *ptr, size_t memb_size, size_t num_memb, FILE *file) {
    int always_buffer;
    unsigned char *write_ptr;
    size_t bytes_to_go;
    size_t bytes_written;
    size_t num_bytes;
    int ioresult;
    if (fwide(file, 0) == 0) fwide(file, -1);
    bytes_to_go = memb_size * num_memb;
    if (!bytes_to_go || file->file_state.error || file->file_mode.file_kind == 0) return 0;
    if (file->file_mode.file_kind == 2) __stdio_atexit();
    always_buffer = !file->file_mode.binary_io || file->file_mode.buffer_mode == 2 || file->file_mode.buffer_mode == 1;
    if (file->file_state.io_state == 0) {
        if (file->file_mode.io_mode & 2) {
            if (file->file_mode.io_mode & 4)
                if (fseek(file, 0, 2)) return 0;
            file->file_state.io_state = 1;
            __prep_buffer(file);
        }
    }
    if (file->file_state.io_state != 1) {
        file->file_state.error = 1;
        file->buffer_length = 0;
        return 0;
    }
    write_ptr = (unsigned char *)ptr;
    bytes_written = 0;
    if (bytes_to_go && (file->buffer_ptr != file->buffer || always_buffer)) {
        file->buffer_length = file->buffer_size - (file->buffer_ptr - file->buffer);
        do {
            unsigned char *newline = 0;
            num_bytes = file->buffer_length;
            if (num_bytes > bytes_to_go) num_bytes = bytes_to_go;
            if (file->file_mode.buffer_mode == 1 && num_bytes)
                if ((newline = (unsigned char *)__memrchr(write_ptr, '\n', num_bytes)) != 0) num_bytes = newline + 1 - write_ptr;
            if (num_bytes) {
                memcpy(file->buffer_ptr, write_ptr, num_bytes);
                write_ptr += num_bytes;
                bytes_written += num_bytes;
                bytes_to_go -= num_bytes;
                file->buffer_ptr += num_bytes;
                file->buffer_length -= num_bytes;
            }
            if (!file->buffer_length || newline != 0 || file->file_mode.buffer_mode == 0) {
                ioresult = __flush_buffer(file, 0);
                if (ioresult) {
                    file->file_state.error = 1;
                    file->buffer_length = 0;
                    bytes_to_go = 0;
                    break;
                }
            }
        } while (bytes_to_go && always_buffer);
    }
    if (bytes_to_go && !always_buffer) {
        unsigned char *save_buffer = file->buffer;
        size_t save_size = file->buffer_size;
        file->buffer = write_ptr;
        file->buffer_size = bytes_to_go;
        file->buffer_ptr = write_ptr + bytes_to_go;
        if (__flush_buffer(file, &num_bytes) != 0) {
            file->file_state.error = 1;
            file->buffer_length = 0;
        }
        bytes_written += num_bytes;
        file->buffer = save_buffer;
        file->buffer_size = save_size;
        __prep_buffer(file);
        file->buffer_length = 0;
    }
    if (file->file_mode.buffer_mode != 2) file->buffer_length = 0;
    return (bytes_written + memb_size - 1) / memb_size;
}
