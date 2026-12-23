/* 802c8e8c EXACT GC/2.7 -O4,p -inline auto -str pool - worker FP func fn_802c8e8c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
    int (*close_proc)(unsigned);
} F;
extern int __flush_all(void);
extern long fn_802c96ac(F *);
extern int __flush_buffer(F *, unsigned *);
extern void free(void *);
extern F *fn_802c4d60(void);
extern void __stdio_atexit(void);
extern void clearerr(F *);
extern void __begin_critical_region(int);
extern void __end_critical_region(int);
extern int __get_file_modes(const char *, Modes *);
extern void fn_802c4c84(F *, Modes, char *, unsigned);
extern int __open_file(const char *, Modes, unsigned *);
extern int fn_802c93d0(F *, long, int);

static int fflush(F *file)
{
    long position;
    if (!file) return __flush_all();
    if (file->state.error || file->mode.file_kind == 0) return -1;
    if (file->mode.io_mode == 1) return 0;
    if (file->state.io_state >= 3) file->state.io_state = 2;
    if (file->state.io_state == 2) file->buffer_len = 0;
    if (file->state.io_state != 1) { file->state.io_state = 0; return 0; }
    if (file->mode.file_kind != 1) position = 0;
    else position = fn_802c96ac(file);
    if (__flush_buffer(file, 0)) { file->state.error = 1; file->buffer_len = 0; return -1; }
    file->state.io_state = 0;
    file->position = position;
    file->buffer_len = 0;
    return 0;
}

static int fclose(F *file)
{
    int flush_result, close_result;
    if (file == 0) return -1;
    if (file->mode.file_kind == 0) return 0;
    flush_result = fflush(file);
    close_result = (*file->close_proc)(file->handle);
    file->mode.file_kind = 0;
    file->handle = 0;
    if (file->state.free_buffer) free(file->buffer);
    return (flush_result || close_result) ? -1 : 0;
}

static F *freopen(const char *name, const char *mode, F *file)
{
    Modes modes;
    __stdio_atexit();
    if (!file) return 0;
    fclose(file);
    clearerr(file);
    if (!__get_file_modes(mode, &modes)) return 0;
    fn_802c4c84(file, modes, 0, 0x400);
    if (__open_file(name, modes, &file->handle)) {
        file->mode.file_kind = 0;
        if (file->state.free_buffer) free(file->buffer);
        return 0;
    }
    if (modes.io_mode & 4) fn_802c93d0(file, 0, 2);
    return file;
}

F *fn_802c8e8c(const char *name, const char *mode)
{
    F *file;
    __begin_critical_region(2);
    file = freopen(name, mode, fn_802c4d60());
    __end_critical_region(2);
    return file;
}
