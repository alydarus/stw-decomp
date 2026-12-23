/* __pformatter @ 802ca2b0 EXACT GC/2.7 -O4,p -str pool - worker FP func __pformatter; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL tp_printf/printf.c: sprintf calls __pformatter at 802c9fb8 with a write callback and format arguments. It calls parse_format at 802ca370. */

#include "match/ctx.h"
typedef unsigned long size_t;
typedef unsigned short wchar_t;
typedef struct { unsigned char justification_options; unsigned char sign_options; unsigned char precision_specified; unsigned char alternate_form; unsigned char argument_options; unsigned char conversion_char; int field_width; int precision; } print_format;
extern const char *parse_format(const char *, void *, print_format *);
extern void *fn_802c2e14(void *, int);
extern char *long2str(long, char *, print_format);
extern char *longlong2str(long long, char *, print_format);
extern char *float2str(double, char *, print_format);
extern char *fn_802cb26c(double, char *, print_format);
extern char *fn_802cd10c(const char *, int);
extern size_t fn_802cd3cc(const char *);
extern int fn_802c9790(char *, const wchar_t *, size_t);
extern void *fn_802c9b2c(const void *, int, size_t);
int __pformatter(void *(*WriteProc)(void *, const char *, size_t), void *WriteProcArg, const char *format_str, void *arg) {
    int num_chars, chars_written, field_width;
    const char *format_ptr;
    const char *curr_format;
    print_format format;
    long long_num;
    long long long_long_num;
    double long_double_num;
    char buff[512];
    char *buff_ptr;
    char *string_end;
    char fill_char = ' ';
    format_ptr = format_str;
    chars_written = 0;
    while (*format_ptr) {
        if (!(curr_format = fn_802cd10c(format_ptr, '%'))) {
            num_chars = fn_802cd3cc(format_ptr);
            chars_written += num_chars;
            if (num_chars && !(*WriteProc)(WriteProcArg, format_ptr, num_chars)) return -1;
            break;
        }
        num_chars = curr_format - format_ptr;
        chars_written += num_chars;
        if (num_chars && !(*WriteProc)(WriteProcArg, format_ptr, num_chars)) return -1;
        format_ptr = curr_format;
        format_ptr = parse_format(format_ptr, arg, &format);
        switch (format.conversion_char) {
        case 'd':
        case 'i':
            if (format.argument_options == 3) long_num = *(long *)fn_802c2e14(arg, 1);
            else if (format.argument_options == 4) long_long_num = *(long long *)fn_802c2e14(arg, 2);
            else long_num = *(int *)fn_802c2e14(arg, 1);
            if (format.argument_options == 2) long_num = (short)long_num;
            if (format.argument_options == 1) long_num = (signed char)long_num;
            if (format.argument_options == 4) {
                if (!(buff_ptr = longlong2str(long_long_num, buff + 512, format))) goto conversion_error;
            } else {
                if (!(buff_ptr = long2str(long_num, buff + 512, format))) goto conversion_error;
            }
            num_chars = buff + 512 - 1 - buff_ptr;
            break;
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            if (format.argument_options == 3) long_num = *(unsigned long *)fn_802c2e14(arg, 1);
            else if (format.argument_options == 4) long_long_num = *(long long *)fn_802c2e14(arg, 2);
            else long_num = *(unsigned int *)fn_802c2e14(arg, 1);
            if (format.argument_options == 2) long_num = (unsigned short)long_num;
            if (format.argument_options == 1) long_num = (unsigned char)long_num;
            if (format.argument_options == 4) {
                if (!(buff_ptr = longlong2str(long_long_num, buff + 512, format))) goto conversion_error;
            } else {
                if (!(buff_ptr = long2str(long_num, buff + 512, format))) goto conversion_error;
            }
            num_chars = buff + 512 - 1 - buff_ptr;
            break;
        case 'f':
        case 'F':
        case 'e':
        case 'E':
        case 'g':
        case 'G':
            if (format.argument_options == 5) long_double_num = *(long double *)fn_802c2e14(arg, 3);
            else long_double_num = *(double *)fn_802c2e14(arg, 3);
            if (!(buff_ptr = float2str(long_double_num, buff + 512, format))) goto conversion_error;
            num_chars = buff + 512 - 1 - buff_ptr;
            break;
        case 'a':
        case 'A':
            if (format.argument_options == 5) long_double_num = *(long double *)fn_802c2e14(arg, 3);
            else long_double_num = *(double *)fn_802c2e14(arg, 3);
            if (!(buff_ptr = fn_802cb26c(long_double_num, buff + 512, format))) goto conversion_error;
            num_chars = buff + 512 - 1 - buff_ptr;
            break;
        case 's':
            if (format.argument_options == 6) {
                wchar_t *wcs_ptr = *(wchar_t **)fn_802c2e14(arg, 1);
                if (wcs_ptr == 0) wcs_ptr = L"";
                if ((num_chars = fn_802c9790(buff, wcs_ptr, sizeof(buff))) < 0) goto conversion_error;
                buff_ptr = &buff[0];
            } else
                buff_ptr = *(char **)fn_802c2e14(arg, 1);
            if (buff_ptr == 0) buff_ptr = "";
            if (format.alternate_form) {
                num_chars = (unsigned char)*buff_ptr++;
                if (format.precision_specified && num_chars > format.precision) num_chars = format.precision;
            } else if (format.precision_specified) {
                num_chars = format.precision;
                if ((string_end = (char *)fn_802c9b2c(buff_ptr, 0, num_chars)) != 0) num_chars = string_end - buff_ptr;
            } else
                num_chars = fn_802cd3cc(buff_ptr);
            break;
        case 'n':
            buff_ptr = *(char **)fn_802c2e14(arg, 1);
            switch (format.argument_options) {
            case 0:
                *(int *)buff_ptr = chars_written;
                break;
            case 2:
                *(short *)buff_ptr = chars_written;
                break;
            case 3:
                *(long *)buff_ptr = chars_written;
                break;
            case 4:
                *(long long *)buff_ptr = chars_written;
                break;
            }
            continue;
        case 'c':
            buff_ptr = buff;
            *buff_ptr = *(int *)fn_802c2e14(arg, 1);
            num_chars = 1;
            break;
        case '%':
            buff_ptr = buff;
            *buff_ptr = '%';
            num_chars = 1;
            break;
        case 0xff:
        default:
        conversion_error:
            num_chars = fn_802cd3cc(curr_format);
            chars_written += num_chars;
            if (num_chars && !(*WriteProc)(WriteProcArg, curr_format, num_chars)) return -1;
            return chars_written;
        }
        field_width = num_chars;
        if (format.justification_options != 0) {
            fill_char = (format.justification_options == 2) ? '0' : ' ';
            if (((*buff_ptr == '+') || (*buff_ptr == '-') || (*buff_ptr == ' ')) && (fill_char == '0')) {
                if ((*WriteProc)(WriteProcArg, buff_ptr, 1) == 0) return -1;
                ++buff_ptr;
                num_chars--;
            }
            while (field_width < format.field_width) {
                if ((*WriteProc)(WriteProcArg, &fill_char, 1) == 0) return -1;
                ++field_width;
            }
        }
        if (num_chars && !(*WriteProc)(WriteProcArg, buff_ptr, num_chars)) return -1;
        if (format.justification_options == 0)
            while (field_width < format.field_width) {
                char blank = ' ';
                if ((*WriteProc)(WriteProcArg, &blank, 1) == 0) return -1;
                ++field_width;
            }
        chars_written += field_width;
    }
    return chars_written;
}
