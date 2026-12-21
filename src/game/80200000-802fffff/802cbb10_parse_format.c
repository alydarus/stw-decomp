/* parse_format @ 802cbb10 EXACT GC/2.7 -O4,p -str pool - worker FP func parse_format; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL tp_printf/printf.c: __pformatter calls parse_format at 802ca370 to decode flags, width, precision and the conversion character. */

#include "match/ctx.h"
typedef struct { unsigned char justification_options; unsigned char sign_options; unsigned char precision_specified; unsigned char alternate_form; unsigned char argument_options; unsigned char conversion_char; int field_width; int precision; } print_format;
extern unsigned char D_8034b668[];
#define isdigit(c) (D_8034b668[(unsigned char)(c)] & 0x10)
extern void *fn_802c2e14(void *, int);
const char *parse_format(const char *format_string, void *arg, print_format *format) {
    print_format f;
    const char *s = format_string;
    int c;
    int flag_found;
    f.justification_options = 1;
    f.sign_options = 0;
    f.precision_specified = 0;
    f.alternate_form = 0;
    f.argument_options = 0;
    f.field_width = 0;
    f.precision = 0;
    if ((c = *++s) == '%') {
        f.conversion_char = c;
        *format = f;
        return s + 1;
    }
    for (;;) {
        flag_found = 1;
        switch (c) {
        case '-':
            f.justification_options = 0;
            break;
        case '+':
            f.sign_options = 1;
            break;
        case ' ':
            if (f.sign_options != 1) f.sign_options = 2;
            break;
        case '#':
            f.alternate_form = 1;
            break;
        case '0':
            if (f.justification_options != 0) f.justification_options = 2;
            break;
        default:
            flag_found = 0;
            break;
        }
        if (flag_found) c = *++s;
        else break;
    }
    if (c == '*') {
        if ((f.field_width = *(int *)fn_802c2e14(arg, 1)) < 0) {
            f.justification_options = 0;
            f.field_width = -f.field_width;
        }
        c = *++s;
    } else
        while (isdigit(c)) {
            f.field_width = (f.field_width * 10) + (c - '0');
            c = *++s;
        }
    if (f.field_width > 509) {
        f.conversion_char = 0xff;
        *format = f;
        return s + 1;
    }
    if (c == '.') {
        f.precision_specified = 1;
        if ((c = *++s) == '*') {
            if ((f.precision = *(int *)fn_802c2e14(arg, 1)) < 0) f.precision_specified = 0;
            c = *++s;
        } else
            while (isdigit(c)) {
                f.precision = (f.precision * 10) + (c - '0');
                c = *++s;
            }
    }
    flag_found = 1;
    switch (c) {
    case 'h':
        f.argument_options = 2;
        if (s[1] == 'h') {
            f.argument_options = 1;
            c = *++s;
        }
        break;
    case 'l':
        f.argument_options = 3;
        if (s[1] == 'l') {
            f.argument_options = 4;
            c = *++s;
        }
        break;
    case 'L':
        f.argument_options = 5;
        break;
    default:
        flag_found = 0;
    }
    if (flag_found) c = *++s;
    f.conversion_char = c;
    switch (c) {
    case 'd':
    case 'i':
    case 'u':
    case 'o':
    case 'x':
    case 'X':
        if (f.argument_options == 5) {
            f.conversion_char = 0xff;
            break;
        }
        if (!f.precision_specified) f.precision = 1;
        else if (f.justification_options == 2) f.justification_options = 1;
        break;
    case 'f':
    case 'F':
        if (f.argument_options == 2 || f.argument_options == 4) {
            f.conversion_char = 0xff;
            break;
        }
        if (!f.precision_specified) f.precision = 6;
        break;
    case 'a':
    case 'A':
        if (!f.precision_specified) f.precision = 13;
        if (f.argument_options == 2 || f.argument_options == 4 || f.argument_options == 1) f.conversion_char = 0xff;
        break;
    case 'g':
    case 'G':
        if (!f.precision) f.precision = 1;
    case 'e':
    case 'E':
        if (f.argument_options == 2 || f.argument_options == 4 || f.argument_options == 1) {
            f.conversion_char = 0xff;
            break;
        }
        if (!f.precision_specified) f.precision = 6;
        break;
    case 'p':
        f.conversion_char = 'x';
        f.alternate_form = 1;
        f.argument_options = 3;
        f.precision = 8;
        break;
    case 'c':
        if (f.argument_options == 3) f.argument_options = 6;
        else if (f.precision_specified || f.argument_options != 0) f.conversion_char = 0xff;
        break;
    case 's':
        if (f.argument_options == 3) f.argument_options = 6;
        else if (f.argument_options != 0) f.conversion_char = 0xff;
        break;
    case 'n':
        if (f.argument_options == 5) f.conversion_char = 0xff;
        break;
    default:
        f.conversion_char = 0xff;
        break;
    }
    *format = f;
    return s + 1;
}
