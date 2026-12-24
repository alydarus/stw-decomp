/* __strtoull @ 802ce540 EXACT GC/2.7 -O4,p -str pool - worker FP func __strtoull; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ORIGINAL READS UNSET VALUE: c (r20) is never read from the input when base is not 0 or 2 to 36, or max_width is below 1; it is then tested at 802ce7e0 / 802ce8e0
   and handed to unfetch (802ce920). No caller passes such values. */
/* MSL strtoul.c and strtoul.h: __sformatter calls the 64-bit conversion at 802cc3e8 and 802cc524. */

#include "match/ctx.h"
extern unsigned char D_8034b668[];
extern unsigned char D_8034b868[];
#define isspace(c) (D_8034b668[(unsigned char)(c)] & 6)
#define isdigit(c) (D_8034b668[(unsigned char)(c)] & 0x10)
#define isalpha(c) (D_8034b668[(unsigned char)(c)] & 0xc0)
#define toupper(c) ((c) == -1 ? -1 : (int)D_8034b868[(unsigned char)(c)])
#define final_state(s) ((s) & (0x20 | 0x40))
#define success(s) ((s) & (0x04 | 0x10 | 0x20))
#define fetch() (count++, (*ReadProc)(ReadProcArg, 0, 0))
#define unfetch(c) (*ReadProc)(ReadProcArg, c, 1)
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
