/* __prep_buffer @ 802c85f4  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL buffer_io.c: resets the buffer pointer, aligned length and position. __put_char calls __prep_buffer at 802c87a8. */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

void __prep_buffer(FILE* file)
{
    file->buffer_ptr = file->buffer;
    file->buffer_length = file->buffer_size;
    file->buffer_length -= file->position & file->buffer_alignment;
    file->buffer_position = file->position;
}
