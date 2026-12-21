/* fputs @ 802c8628 EXACT GC/2.7 -O4,p - worker FP func fputs; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL char_io.h and ansi_files.h: 8007bc74 supplies a string and stream. Each byte goes through buffer_length/buffer_ptr or __put_char (802c86fc). */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

extern void __begin_critical_region(int);
extern void __end_critical_region(int);
extern int fwide(FILE*, int);
extern int __put_char(int, FILE*);

int fputs(const char* str, FILE* stream)
{
    int ch;
    int result = 0;

    __begin_critical_region(2);
    while ((ch = *str++) != 0) {
        if ((fwide(stream, -1) >= 0 ? -1 :
             (stream->buffer_length-- ? (*stream->buffer_ptr++ = ch) : __put_char(ch, stream))) == -1) {
            result = -1;
            break;
        }
    }
    __end_critical_region(2);
    return result;
}
