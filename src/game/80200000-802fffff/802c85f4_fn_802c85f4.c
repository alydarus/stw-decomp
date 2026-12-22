/* fn_802c85f4 @ 802c85f4  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* __prep_buffer (MSL buffer_io.c, next to __flush_buffer as here). */
/* Resets the buffer of an MSL FILE (ansi_files.h 78-94): buffer_ptr = buffer, buffer_length = buffer_size less the
   misaligned part of the position, buffer_position = position. 802c8530 uses the same fields, +0x2c at 802c85c0. */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

void __prep_buffer(FILE *o) {
    o->buffer_ptr = o->buffer;
    o->buffer_length = o->buffer_size;
    o->buffer_length -= o->position & o->buffer_alignment;
    o->buffer_position = o->position;
}
