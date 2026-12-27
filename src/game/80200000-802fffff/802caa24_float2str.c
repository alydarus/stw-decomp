/* float2str @ 802caa24 EXACT GC/2.7 -O4,p -str pool - worker FP func float2str; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL tp_printf/printf.c: __pformatter calls float2str at 802ca690, followed by decimal conversion via __num2dec at 802caa7c. */

#include "match/ctx.h"
typedef struct { unsigned char justification_options; unsigned char sign_options; unsigned char precision_specified; unsigned char alternate_form; unsigned char argument_options; unsigned char conversion_char; int field_width; int precision; } print_format;
typedef struct { char style; char unused; short digits; } decform;
typedef struct { char sign; char unused; short exp; struct { unsigned char length; unsigned char text[36]; } sig; } decimal;
extern unsigned char D_8034b668[];
#define isupper(c) (D_8034b668[(unsigned char)(c)] & 0x80)
extern void __num2dec(const decform *, double, decimal *);
extern char *strcpy(char *, const char *);
static void round_decimal(decimal *, int);
static const char *earlierText[1] = { "" };    /* the empty text comes first in the unit */
char *float2str(double num, char *buff, print_format format) {
    decimal dec;
    decform form;
    char *p;
    char *q;
    int n, digits, sign;
    int int_digits, frac_digits;
    if (format.precision > 509) return 0;
    form.style = 0;
    form.digits = 0x20;
    __num2dec(&form, num, &dec);
    p = (char *)dec.sig.text + dec.sig.length;
    while (dec.sig.length > 1 && *--p == '0') {
        --dec.sig.length;
        ++dec.exp;
    }
    switch (*dec.sig.text) {
    case '0':
        dec.exp = 0;
        break;
    case 'I':
        if (num < 0.0) {
            buff -= 5;
            if (isupper(format.conversion_char)) strcpy(buff, "-INF");
            else strcpy(buff, "-inf");
        } else {
            buff -= 4;
            if (isupper(format.conversion_char)) strcpy(buff, "INF");
            else strcpy(buff, "inf");
        }
        return buff;
    case 'N':
        if (dec.sign) {
            buff -= 5;
            if (isupper(format.conversion_char)) strcpy(buff, "-NAN");
            else strcpy(buff, "-nan");
        } else {
            buff -= 4;
            if (isupper(format.conversion_char)) strcpy(buff, "NAN");
            else strcpy(buff, "nan");
        }
        return buff;
    }
    dec.exp += dec.sig.length - 1;
    p = buff;
    *--p = 0;
    switch (format.conversion_char) {
    case 'g':
    case 'G':
        if (dec.sig.length > format.precision) round_decimal(&dec, format.precision);
        if (dec.exp < -4 || dec.exp >= format.precision) {
            if (format.alternate_form) --format.precision;
            else format.precision = dec.sig.length - 1;
            if (format.conversion_char == 'g') format.conversion_char = 'e';
            else format.conversion_char = 'E';
            goto e_format;
        }
        if (format.alternate_form) format.precision -= dec.exp + 1;
        else if ((format.precision = dec.sig.length - (dec.exp + 1)) < 0) format.precision = 0;
        goto f_format;
    case 'e':
    case 'E':
    e_format:
        if (dec.sig.length > format.precision + 1) round_decimal(&dec, format.precision + 1);
        n = dec.exp;
        sign = '+';
        if (n < 0) {
            n = -n;
            sign = '-';
        }
        for (digits = 0; n || digits < 2; ++digits) {
            *--p = n % 10 + '0';
            n /= 10;
        }
        *--p = sign;
        *--p = format.conversion_char;
        if (buff - p + format.precision > 509) return 0;
        if (dec.sig.length < format.precision + 1)
            for (n = format.precision + 1 - dec.sig.length + 1; --n;) *--p = '0';
        for (n = dec.sig.length, q = (char *)dec.sig.text + dec.sig.length; --n;) *--p = *--q;
        if (format.precision || format.alternate_form) *--p = '.';
        *--p = *dec.sig.text;
        if (dec.sign) *--p = '-';
        else if (format.sign_options == 1) *--p = '+';
        else if (format.sign_options == 2) *--p = ' ';
        break;
    case 'f':
    case 'F':
    f_format:
        if ((frac_digits = -dec.exp + dec.sig.length - 1) < 0) frac_digits = 0;
        if (frac_digits > format.precision) {
            round_decimal(&dec, dec.sig.length - (frac_digits - format.precision));
            if ((frac_digits = -dec.exp + dec.sig.length - 1) < 0) frac_digits = 0;
        }
        if ((int_digits = dec.exp + 1) < 0) int_digits = 0;
        if (int_digits + frac_digits > 509) return 0;
        q = (char *)dec.sig.text + dec.sig.length;
        for (digits = 0; digits < (format.precision - frac_digits); ++digits) *--p = '0';
        for (digits = 0; digits < frac_digits && digits < dec.sig.length; ++digits) *--p = *--q;
        for (; digits < frac_digits; ++digits) *--p = '0';
        if (format.precision || format.alternate_form) *--p = '.';
        if (int_digits) {
            for (digits = 0; digits < int_digits - dec.sig.length; ++digits) *--p = '0';
            for (; digits < int_digits; ++digits) *--p = *--q;
        } else
            *--p = '0';
        if (dec.sign) *--p = '-';
        else if (format.sign_options == 1) *--p = '+';
        else if (format.sign_options == 2) *--p = ' ';
        break;
    }
    return p;
}

/* 802cb140, static in printf.c: cuts the digits to new_length and rounds */
static void round_decimal(decimal* dec, int new_length) {
    char c;
    char* p;
    int carry;

    if (new_length < 0) {
    return_zero:
        dec->exp = 0;
        dec->sig.length = 1;
        *dec->sig.text = '0';
        return;
    }

    if (new_length >= dec->sig.length) {
        return;
    }

    p = (char*)dec->sig.text + new_length + 1;
    c = *--p - '0';

    if (c == 5) {
        char* q = &((char*)dec->sig.text)[dec->sig.length];

        while (--q > p && *q == '0')
            ;
        carry = (q == p) ? p[-1] & 1 : 1;
    } else {
        carry = (c > 5);
    }

    while (new_length != 0) {
        c = *--p - '0' + carry;

        if ((carry = (c > 9)) != 0 || c == 0) {
            --new_length;
        } else {
            *p = c + '0';
            break;
        }
    }

    if (carry != 0) {
        dec->exp += 1;
        dec->sig.length = 1;
        *dec->sig.text = '1';
        return;
    } else if (new_length == 0) {
        goto return_zero;
    }

    dec->sig.length = new_length;
}

unsigned char D_8034b668[256] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 4, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    48, 48, 48, 48, 48, 48, 48, 48, 48, 48, 8, 8, 8, 8, 8, 8, 8, 160, 160, 160, 160, 160, 160, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128,
    128, 128, 128, 128, 128, 128, 128, 128, 128, 8, 8, 8, 8, 8, 8, 96, 96, 96, 96, 96, 96, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
    64, 64, 64, 64, 64, 64, 8, 8, 8, 8, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
