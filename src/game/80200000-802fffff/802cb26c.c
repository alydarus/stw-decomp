/* 802cb26c EXACT GC/2.7 -O4,p -str reuse,pool,readonly -char signed -inline auto -use_lmw_stmw on -common off - worker FP func double2hex; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"
typedef struct { unsigned char justification_options; unsigned char sign_options; unsigned char precision_specified; unsigned char alternate_form; unsigned char argument_options; unsigned char conversion_char; int field_width; int precision; } print_format;
typedef struct { char style; char unused; short digits; } decform;
typedef struct { char sign; char unused; short exp; struct { unsigned char length; unsigned char text[36]; } sig; } decimal;
extern void __num2dec(const decform *, double, decimal *);
extern char *strcpy(char *, const char *);
extern char *long2str(long, char *, print_format);
static const char *earlierText[1] = { "" };    /* the empty text comes first in the unit */
char *double2hex(double num, char *buff, print_format format) {
    int offset, what_nibble = 0;
    char *wrk_byte_ptr;
    char *p, *q;
    char working_byte;
    double ld;
    short *sptr;
    short snum;
    long exp;
    print_format exp_format;
    int hex_precision;
    decform form;
    decimal dec;

    p = buff;
    ld = num;
    sptr = (short *)&ld;

    if (format.precision > 509) {
        return 0;
    }

    form.style = (char)0;
    form.digits = 0x20;
    __num2dec(&form, num, &dec);

    if (*dec.sig.text == 'I') {
        if (*sptr & 0x8000) {
            p = buff - 5;
            if (format.conversion_char == 'A')
                strcpy(p, "-INF");
            else
                strcpy(p, "-inf");
        } else {
            p = buff - 4;
            if (format.conversion_char == 'A')
                strcpy(p, "INF");
            else
                strcpy(p, "inf");
        }
        return p;
    } else if (*dec.sig.text == 'N') {
        if (*(char *)&num & 0x80) {
            p = buff - 5;
            if (format.conversion_char == 'A')
                strcpy(p, "-NAN");
            else
                strcpy(p, "-nan");
        } else {
            p = buff - 4;
            if (format.conversion_char == 'A')
                strcpy(p, "NAN");
            else
                strcpy(p, "nan");
        }
        return p;
    }

    exp_format.justification_options = 1;
    exp_format.sign_options = 1;
    exp_format.precision_specified = 0;
    exp_format.alternate_form = 0;
    exp_format.argument_options = 0;
    exp_format.field_width = 0;
    exp_format.precision = 1;
    exp_format.conversion_char = 'd';

    snum = (*sptr & 0x7ff0) >> 4;
    exp = snum - 0x3FF;

    p = long2str(exp, buff, exp_format);
    if (format.conversion_char == 'a')
        *--p = 'p';
    else
        *--p = 'P';

    q = (char *)&num;

    for (hex_precision = format.precision; hex_precision >= 1; hex_precision--) {
        working_byte = *(q + (hex_precision / 2) + 1);
        if (hex_precision % 2)
            working_byte = working_byte & 0x0f;
        else
            working_byte = (working_byte >> 4) & 0x0f;

        if (working_byte < 10) {
            working_byte += '0';
        } else {
            working_byte -= 10;
            if (format.conversion_char == 'a') {
                working_byte += 'a';
            } else {
                working_byte += 'A';
            }
        }
        *--p = working_byte;
    }

    if (format.precision || format.alternate_form) {
        *--p = '.';
    }
    *--p = '1';
    if (format.conversion_char == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';
    if (*sptr & 0x8000) {
        *--p = '-';
    } else if (format.sign_options == 1) {
        *--p = '+';
    } else if (format.sign_options == 2) {
        *--p = ' ';
    }
    return p;
}
