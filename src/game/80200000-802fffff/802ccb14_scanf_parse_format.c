/* 802ccb14 EXACT GC/2.7 -O4,p -str pool - worker FP func scanf_parse_format */
#include "match/ctx.h"
typedef struct { unsigned char suppress_assignment; unsigned char field_width_specified; unsigned char argument_options; unsigned char conversion_char; int field_width; unsigned char char_set[32]; } scan_format;
extern unsigned char D_8034b668[];
#define isdigit(c) (D_8034b668[(unsigned char)(c)] & 0x10)
#define SET_CHAR_BIT(set, ch) set[(unsigned char)(ch) >> 3] |= (1 << ((ch) & 7))
const char *scanf_parse_format(const char *format_string, scan_format *format) {
    const char *s = format_string;
    int c;
    int flag_found, invert;
    scan_format f = { 0, 0, 0, 0, 0x7fffffff, { 0 } };
    if ((c = *++s) == '%') {
        f.conversion_char = c;
        *format = f;
        return s + 1;
    }
    if (c == '*') {
        f.suppress_assignment = 1;
        c = *++s;
    }
    if (isdigit(c)) {
        f.field_width = 0;
        do {
            f.field_width = (f.field_width * 10) + (c - '0');
            c = *++s;
        } while (isdigit(c));
        if (f.field_width == 0) {
            f.conversion_char = 0xff;
            *format = f;
            return s + 1;
        }
        f.field_width_specified = 1;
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
        f.argument_options = 6;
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
        if (f.argument_options == 6) {
            f.conversion_char = 0xff;
            break;
        }
        break;
    case 'a':
    case 'f':
    case 'g':
    case 'e':
    case 'E':
    case 'G':
        if (f.argument_options == 1 || f.argument_options == 2 || f.argument_options == 4) {
            f.conversion_char = 0xff;
            break;
        }
        if (f.argument_options == 3) f.argument_options = 5;
        break;
    case 'p':
        f.argument_options = 3;
        f.conversion_char = 'x';
        break;
    case 'c':
        if (f.argument_options == 3) f.argument_options = 7;
        else if (f.argument_options != 0) f.conversion_char = 0xff;
        break;
    case 's':
        if (f.argument_options == 3) f.argument_options = 7;
        else if (f.argument_options != 0) f.conversion_char = 0xff;
        {
            int i;
            unsigned char *p;
            for (i = sizeof(f.char_set), p = f.char_set; i; --i) *p++ = 0xff;
            f.char_set[1] = 0xc1;
            f.char_set[4] = 0xfe;
        }
        break;
    case 'n':
        break;
    case '[':
        if (f.argument_options == 3) f.argument_options = 7;
        else if (f.argument_options != 0) f.conversion_char = 0xff;
        c = *++s;
        invert = 0;
        if (c == '^') {
            invert = 1;
            c = *++s;
        }
        if (c == ']') {
            SET_CHAR_BIT(f.char_set, ']');
            c = *++s;
        }
        while (c && c != ']') {
            int d;
            SET_CHAR_BIT(f.char_set, c);
            if (*(s + 1) == '-' && (d = *(s + 2)) != 0 && d != ']') {
                while (++c <= d) SET_CHAR_BIT(f.char_set, c);
                c = *(s += 3);
            } else
                c = *++s;
        }
        if (!c) {
            f.conversion_char = 0xff;
            break;
        }
        if (invert) {
            int i;
            unsigned char *p;
            for (i = sizeof(f.char_set), p = f.char_set; i; --i, ++p) *p = ~*p;
            break;
        }
        break;
    default:
        f.conversion_char = 0xff;
        break;
    }
    *format = f;
    return s + 1;
}
