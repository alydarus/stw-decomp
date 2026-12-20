/* 802cc168 EXACT GC/2.7 -O4,p -str pool - worker FP func fn_802cc168 */
#include "match/ctx.h"
typedef struct { unsigned char suppress_assignment; unsigned char field_width_specified; unsigned char argument_options; unsigned char conversion_char; int field_width; unsigned char char_set[32]; } scan_format;
typedef unsigned short wchar_t;
extern unsigned char D_8034b668[];
#define isspace(c) (D_8034b668[(unsigned char)(c)] & 6)
#define tst_bit(set, ch) ((set)[(unsigned char)(ch) >> 3] & (1 << ((ch) & 7)))
#define TST_CHAR_BIT(set, ch) tst_bit(set, ch)
#define fetch() (*ReadProc)(ReadProcArg, 0, 0)
#define unfetch(c) (*ReadProc)(ReadProcArg, c, 1)
static inline int isspace_i(int c) { return D_8034b668[(unsigned char)c] & 6; }
extern const char *fn_802ccb14(const char *, scan_format *);
extern void *fn_802c2e14(void *, int);
extern unsigned long long fn_802ce540(int, int, int (*)(void *, int, int), void *, int *, int *, int *);
extern unsigned long fn_802ce94c(int, int, int (*)(void *, int, int), void *, int *, int *, int *);
extern long double fn_802cd474(int, int (*)(void *, int, int), void *, int *, int *);
extern int fn_802c98a8(wchar_t *, const char *, int);
int fn_802cc168(int (*ReadProc)(void *, int, int), void *ReadProcArg, const char *format_str, void *arg) {
    int num_chars, chars_read, items_assigned, conversions;
    int base, negative, overflow;
    const char *format_ptr;
    int format_char;
    char c;
    scan_format format;
    long long_num;
    unsigned long u_long_num;
    long long long_long_num;
    unsigned long long u_long_long_num;
    long double long_double_num;
    char *arg_ptr;
    format_ptr = format_str;
    chars_read = 0;
    items_assigned = 0;
    conversions = 0;
    while ((format_char = (char)*format_ptr) != 0) {
        if (isspace(format_char)) {
            do
                format_char = *++format_ptr;
            while (isspace(format_char));
            while (isspace(c = fetch())) ++chars_read;
            unfetch(c);
            continue;
        }
        if (format_char != '%') {
            if ((c = fetch()) != (unsigned char)format_char) {
                unfetch(c);
                goto exit;
            }
            chars_read++;
            format_ptr++;
            continue;
        }
        format_ptr = fn_802ccb14(format_ptr, &format);
        if (!format.suppress_assignment && format.conversion_char != '%')
            arg_ptr = *(char **)fn_802c2e14(arg, 1);
        else
            arg_ptr = 0;
        if ((format.conversion_char != 'n') && (*ReadProc)(ReadProcArg, 0, 2)) goto exit;
        switch (format.conversion_char) {
        case 'd':
            base = 10;
            goto signed_int;
        case 'i':
            base = 0;
        signed_int:
            if (format.argument_options == 4)
                u_long_long_num = fn_802ce540(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
            if (format.argument_options != 4)
                u_long_num = fn_802ce94c(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
            if (!num_chars) goto exit;
            chars_read += num_chars;
            if (format.argument_options == 4)
                long_long_num = (negative ? -u_long_long_num : u_long_long_num);
            else
                long_num = (negative ? -u_long_num : u_long_num);
            if (arg_ptr) {
                switch (format.argument_options) {
                case 0:
                    *(int *)arg_ptr = long_num;
                    break;
                case 1:
                    *(signed char *)arg_ptr = long_num;
                    break;
                case 2:
                    *(short *)arg_ptr = long_num;
                    break;
                case 3:
                    *(long *)arg_ptr = long_num;
                    break;
                case 4:
                    *(long long *)arg_ptr = long_long_num;
                    break;
                }
                items_assigned++;
            }
            conversions++;
            break;
        case 'o':
            base = 8;
            goto unsigned_int;
        case 'u':
            base = 10;
            goto unsigned_int;
        case 'x':
        case 'X':
            base = 16;
        unsigned_int:
            if (format.argument_options == 4)
                u_long_long_num = fn_802ce540(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
            if (format.argument_options != 4)
                u_long_num = fn_802ce94c(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
            if (!num_chars) goto exit;
            chars_read += num_chars;
            if (negative) {
                if (format.argument_options == 4) u_long_long_num = -u_long_long_num;
                else u_long_num = -u_long_num;
            }
            if (arg_ptr) {
                switch (format.argument_options) {
                case 0:
                    *(unsigned int *)arg_ptr = u_long_num;
                    break;
                case 1:
                    *(unsigned char *)arg_ptr = u_long_num;
                    break;
                case 2:
                    *(unsigned short *)arg_ptr = u_long_num;
                    break;
                case 3:
                    *(unsigned long *)arg_ptr = u_long_num;
                    break;
                case 4:
                    *(unsigned long long *)arg_ptr = u_long_long_num;
                    break;
                }
                items_assigned++;
            }
            conversions++;
            break;
        case 'a':
        case 'f':
        case 'e':
        case 'E':
        case 'g':
        case 'G':
            long_double_num = fn_802cd474(format.field_width, ReadProc, ReadProcArg, &num_chars, &overflow);
            if (!num_chars) goto exit;
            chars_read += num_chars;
            if (arg_ptr) {
                switch (format.argument_options) {
                case 0:
                    *(float *)arg_ptr = long_double_num;
                    break;
                case 5:
                    *(double *)arg_ptr = long_double_num;
                    break;
                case 6:
                    *(long double *)arg_ptr = long_double_num;
                    break;
                }
                items_assigned++;
            }
            conversions++;
            break;
        case 'c':
            if (!format.field_width_specified) format.field_width = 1;
            if (arg_ptr) {
                int rval;
                num_chars = 0;
                while (format.field_width-- && (rval = fetch()) != -1) {
                    c = rval;
                    if (format.argument_options == 7) {
                        fn_802c98a8((wchar_t *)arg_ptr, &c, 1);
                        arg_ptr++;
                    } else
                        *arg_ptr++ = c;
                    num_chars++;
                }
                if (!num_chars) goto exit;
                chars_read += num_chars;
                items_assigned++;
            } else {
                num_chars = 0;
                while (format.field_width-- && (c = fetch()) != -1) num_chars++;
                if (!num_chars) goto exit;
            }
            conversions++;
            break;
        case '%':
            while (isspace(c = fetch())) ++chars_read;
            if (c != '%') {
                unfetch(c);
                goto exit;
            }
            ++chars_read;
            break;
        case 's':
            c = fetch();
            while (isspace_i(c)) {
                ++chars_read;
                c = fetch();
            }
            unfetch(c);
        case '[':
            if (arg_ptr) {
                num_chars = 0;
                while (format.field_width-- && (c = fetch()) != -1 && TST_CHAR_BIT(format.char_set, c)) {
                    if (format.argument_options == 7) {
                        fn_802c98a8((wchar_t *)arg_ptr, &c, 1);
                        arg_ptr = (char *)((wchar_t *)arg_ptr + 1);
                    } else
                        *arg_ptr++ = c;
                    num_chars++;
                }
                if (!num_chars) {
                    unfetch(c);
                    goto exit;
                }
                chars_read += num_chars;
                if (format.argument_options == 7) *(wchar_t *)arg_ptr = 0;
                else *arg_ptr = 0;
                items_assigned++;
            } else {
                num_chars = 0;
                while (format.field_width-- && (c = fetch()) != -1 && TST_CHAR_BIT(format.char_set, c)) num_chars++;
                if (!num_chars) {
                    unfetch(c);
                    break;
                }
                chars_read += num_chars;
            }
            if (format.field_width >= 0) unfetch(c);
            conversions++;
            break;
        case 'n':
            if (arg_ptr) switch (format.argument_options) {
                case 0:
                    *(int *)arg_ptr = chars_read;
                    break;
                case 2:
                    *(short *)arg_ptr = chars_read;
                    break;
                case 3:
                    *(long *)arg_ptr = chars_read;
                    break;
                case 1:
                    *(char *)arg_ptr = chars_read;
                    break;
                case 4:
                    *(long long *)arg_ptr = chars_read;
                    break;
                }
            continue;
        case 0xff:
        default:
            goto exit;
        }
    }
exit:
    if ((*ReadProc)(ReadProcArg, 0, 2) && conversions == 0) return -1;
    return items_assigned;
}
