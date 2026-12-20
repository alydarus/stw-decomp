/* 8007c580 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007c580 */
#include "match/ctx.h"
#include "match/ctx.h"
/* Reads a decimal number such as "-12.5" from text. The function calls itself for the sign; being inline, it was
   expanded into itself five levels deep (the call that remains is at 8007c5dc). */
float fn_8007c580(const char *s);
inline float fn_8007c580(const char *s) {
    float value;
    float place;
    if (*s == '-') return -fn_8007c580(++s);
    value = 0.0f;
    while (*s >= '0' && *s <= '9') {
        value *= 10.0f;
        value += (float)(*s++ - '0');
    }
    if (*s++ == '.') {
        place = 0.1f;
        while (*s >= '0' && *s <= '9') {
            value += (float)(*s++ - '0') * place;
            place *= 0.1f;
        }
    }
    return value;
}
/* the address is taken so that the inline function is also emitted on its own */
void *p_8007c580 = (void *)fn_8007c580;
