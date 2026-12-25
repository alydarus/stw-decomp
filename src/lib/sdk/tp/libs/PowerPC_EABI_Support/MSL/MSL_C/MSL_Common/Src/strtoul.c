/* matched in files of their own before, listed in this unit since:
   802ce94c __strtoul: polished by gama20000 (AI-generated: GPT-6.3 Astra)
   802ce540 __strtoull: polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/strtoul.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cctype"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/errno.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/climits"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/scanf.h"

enum scan_states {
    start = 0x01,
    check_for_zero = 0x02,
    leading_zero = 0x04,
    need_digit = 0x08,
    digit_loop = 0x10,
    finished = 0x20,
    failure = 0x40
};

/* the character tests read the two tables directly, as the DOL does */
extern unsigned char D_8034b668[];
extern unsigned char D_8034b868[];
#undef isspace
#undef isdigit
#undef isalpha
#undef toupper
#define isspace(c) (D_8034b668[(unsigned char)(c)] & 6)
#define isdigit(c) (D_8034b668[(unsigned char)(c)] & 0x10)
#define isalpha(c) (D_8034b668[(unsigned char)(c)] & 0xc0)
#define toupper(c) ((c) == -1 ? -1 : (int)D_8034b868[(unsigned char)(c)])

#define final_state(scan_state) (scan_state & (finished | failure))
#define success(scan_state) (scan_state & (leading_zero | digit_loop | finished))
#define fetch() (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar))
#define unfetch(c) (*ReadProc)(ReadProcArg, c, __UngetAChar)

unsigned long __strtoul(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *negative, int *overflow) {
    int scan_state = 1;
    int count = 0;
    int spaces = 0;
    unsigned long value = 0;
    unsigned long value_max = 0;
    int c;
    *negative = *overflow = 0;
    if (base < 0 || base == 1 || base > 36 || max_width < 1)
        scan_state = 0x40;
    else
        c = fetch();
    if (base != 0) value_max = 0xffffffff / base;
    while (count <= max_width && c != -1 && !final_state(scan_state)) {
        switch (scan_state) {
        case 1:
            if (isspace(c)) {
                c = fetch();
                count--;
                spaces++;
                break;
            }
            if (c == '+')
                c = fetch();
            else if (c == '-') {
                c = fetch();
                *negative = 1;
            }
            scan_state = 2;
            break;
        case 2:
            if (base == 0 || base == 16) {
                if (c == '0') {
                    scan_state = 4;
                    c = fetch();
                    break;
                }
            }
            scan_state = 8;
            break;
        case 4:
            if (c == 'X' || c == 'x') {
                base = 16;
                scan_state = 8;
                c = fetch();
                break;
            }
            if (base == 0) base = 8;
            scan_state = 0x10;
            break;
        case 8:
        case 0x10:
            if (base == 0) base = 10;
            if (!value_max) value_max = 0xffffffff / base;
            if (isdigit(c)) {
                if ((c -= '0') >= base) {
                    if (scan_state == 0x10) scan_state = 0x20;
                    else scan_state = 0x40;
                    c += '0';
                    break;
                }
            } else if (!isalpha(c) || (toupper(c) - 'A' + 10) >= base) {
                if (scan_state == 0x10) scan_state = 0x20;
                else scan_state = 0x40;
                break;
            } else
                c = toupper(c) - 'A' + 10;
            if (value > value_max) *overflow = 1;
            value *= base;
            if (c > (0xffffffff - value)) *overflow = 1;
            value += c;
            scan_state = 0x10;
            c = fetch();
            break;
        }
    }
    if (!success(scan_state)) {
        count = value = *chars_scanned = 0;
    } else {
        count--;
        *chars_scanned = count + spaces;
    }
    unfetch(c);
    return value;
}

unsigned long long __strtoull(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *negative, int *overflow) {
    int scan_state = 1;
    int count = 0;
    int spaces = 0;
    unsigned long long value = 0;
    unsigned long long value_max = 0;
    int c;
    *negative = *overflow = 0;
    if (base < 0 || base == 1 || base > 36 || max_width < 1)
        scan_state = 0x40;
    else
        c = fetch();
    if (base != 0) value_max = 0xffffffffffffffffULL / base;
    while (count <= max_width && c != -1 && !final_state(scan_state)) {
        switch (scan_state) {
        case 1:
            if (isspace(c)) {
                c = fetch();
                count--;
                spaces++;
                break;
            }
            if (c == '+')
                c = fetch();
            else if (c == '-') {
                c = fetch();
                *negative = 1;
            }
            scan_state = 2;
            break;
        case 2:
            if (base == 0 || base == 16) {
                if (c == '0') {
                    scan_state = 4;
                    c = fetch();
                    break;
                }
            }
            scan_state = 8;
            break;
        case 4:
            if (c == 'X' || c == 'x') {
                base = 16;
                scan_state = 8;
                c = fetch();
                break;
            }
            if (base == 0) base = 8;
            scan_state = 0x10;
            break;
        case 8:
        case 0x10:
            if (base == 0) base = 10;
            if (!value_max) value_max = 0xffffffffffffffffULL / base;
            if (isdigit(c)) {
                if ((c -= '0') >= base) {
                    if (scan_state == 0x10) scan_state = 0x20;
                    else scan_state = 0x40;
                    c += '0';
                    break;
                }
            } else if (!isalpha(c) || (toupper(c) - 'A' + 10) >= base) {
                if (scan_state == 0x10) scan_state = 0x20;
                else scan_state = 0x40;
                break;
            } else
                c = toupper(c) - 'A' + 10;
            if (value > value_max) *overflow = 1;
            value *= base;
            if (c > (0xffffffffffffffffULL - value)) *overflow = 1;
            value += c;
            scan_state = 0x10;
            c = fetch();
            break;
        }
    }
    if (!success(scan_state)) {
        count = value = *chars_scanned = 0;
    } else {
        count--;
        *chars_scanned = count + spaces;
    }
    unfetch(c);
    return value;
}

unsigned long strtoul(const char* str, char** end, int base) {
    unsigned long value;
    int count, negative, overflow;

    __InStrCtrl isc;
    isc.NextChar = (char*)str;
    isc.NullCharDetected = 0;

    value = __strtoul(base, 0x7FFFFFFF, &__StringRead, (void*)&isc, &count, &negative, &overflow);

    if (end) {
        *end = (char*)str + count;
    }

    if (overflow) {
        value = ULONG_MAX;
        errno = 0x22;
    } else if (negative) {
        value = -value;
    }

    return value;
}

long strtol(const char* str, char** end, int base) {
    unsigned long uvalue;
    long svalue;
    int count, negative, overflow;

    __InStrCtrl isc;
    isc.NextChar = (char*)str;
    isc.NullCharDetected = 0;

    uvalue = __strtoul(base, 0x7FFFFFFF, &__StringRead, (void*)&isc, &count, &negative, &overflow);

    if (end) {
        *end = (char*)str + count;
    }

    if (overflow || (!negative && uvalue > LONG_MAX) || (negative && uvalue > -LONG_MIN)) {
        svalue = (negative ? -LONG_MIN : LONG_MAX);
        errno = ERANGE;
    } else {
        svalue = (negative ? (long)-uvalue : (long)uvalue);
    }

    return svalue;
}

int atoi(const char* str) {
    return strtol(str, NULL, 10);
}
