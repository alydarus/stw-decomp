/* long2str @ 802cb8b8 EXACT GC/2.7 -O4,p - worker FP func long2str; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL tp_printf/printf.c: __pformatter uses long2str for 32-bit integers at 802ca528. double2hex formats the exponent here at 802cb450. */

#include "match/ctx.h"
typedef struct { unsigned char justification_options; unsigned char sign_options; unsigned char precision_specified; unsigned char alternate_form; unsigned char argument_options; unsigned char conversion_char; int field_width; int precision; } print_format;
char *long2str(long num, char *buff, print_format format) {
    unsigned long unsigned_num, base;
    char *p;
    int n, digits;
    int minus = 0;
    unsigned_num = num;
    minus = 0;
    p = buff;
    *--p = 0;
    digits = 0;
    if (!num && !format.precision && !(format.alternate_form && format.conversion_char == 'o')) return p;
    switch (format.conversion_char) {
    case 'd':
    case 'i':
        base = 10;
        if (num < 0) {
            unsigned_num = -unsigned_num;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        format.sign_options = 0;
        break;
    case 'u':
        base = 10;
        format.sign_options = 0;
        break;
    case 'x':
    case 'X':
        base = 16;
        format.sign_options = 0;
        break;
    }
    do {
        n = unsigned_num % base;
        unsigned_num /= base;
        if (n < 10) n += '0';
        else {
            n -= 10;
            if (format.conversion_char == 'x') n += 'a';
            else n += 'A';
        }
        *--p = n;
        ++digits;
    } while (unsigned_num != 0);
    if (base == 8 && format.alternate_form && *p != '0') {
        *--p = '0';
        ++digits;
    }
    if (format.justification_options == 2) {
        format.precision = format.field_width;
        if (minus || format.sign_options != 0) --format.precision;
        if (base == 16 && format.alternate_form) format.precision -= 2;
    }
    if (buff - p + format.precision > 509) return 0;
    while (digits < format.precision) {
        *--p = '0';
        ++digits;
    }
    if (base == 16 && format.alternate_form) {
        *--p = format.conversion_char;
        *--p = '0';
    }
    if (minus) *--p = '-';
    else if (format.sign_options == 1) *--p = '+';
    else if (format.sign_options == 2) *--p = ' ';
    return p;
}
