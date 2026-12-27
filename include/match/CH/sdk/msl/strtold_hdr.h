/* BIG9 shim header for pikmin2 MSL strtold.c (__strtold 802cd474) */
#include "match/CH/sdk/msl/ansi_fp_hdr.h"
typedef long double f128;
#define LDBL_MANT_DIG 53
#define LDBL_MAX_EXP 1024
extern int __extended_max[];	/* 80478308: long double has its own copy, after __extended_min 80478300 */
#define LDBL_MAX (*(double *)__extended_max)
extern int __double_min[];
#define LDBL_MIN (*(double *)__double_min)
#define SHRT_MAX 32767
#define SHRT_MIN (-32768)
extern int __float_nan[];
#define NAN (*(float *)__float_nan)
extern int __double_huge[];
#define HUGE_VAL (*(double *)__double_huge)
extern int errno;
#define ERANGE 34
enum __ReadProcActions { __GetAChar, __UngetAChar, __TestForError };
struct lconv { char *decimal_point; char *thousands_sep; char *grouping; char *mon_decimal_point; char *mon_thousands_sep; char *mon_grouping; char *positive_sign; char *negative_sign; char *currency_symbol; char frac_digits; char p_cs_precedes; char n_cs_precedes; char p_sep_by_space; char n_sep_by_space; char p_sign_posn; char n_sign_posn; char *int_curr_symbol; char int_frac_digits; char int_p_cs_precedes; char int_n_cs_precedes; char int_p_sep_by_space; char int_n_sep_by_space; char int_p_sign_posn; char int_n_sign_posn; };
extern struct lconv __lconv;
#define __space_char 0x04
#define __motion_char 0x02
#define __hex_digit 0x20
#define __lower_case 0x40
#define __upper_case 0x80
extern u8 __upper_map[256];
#define isspace(c) ((int)(__ctype_map[(u8)(c)] & (__space_char | __motion_char)))
#define isxdigit(c) ((int)(__ctype_map[(u8)(c)] & __hex_digit))
#define isalpha(c) ((int)(__ctype_map[(u8)(c)] & (__lower_case | __upper_case)))
#define toupper(c) ((c) == -1 ? -1 : (int)__upper_map[(u8)(c)])
#undef isdigit
#define isdigit(c) ((int)(__ctype_map[(u8)(c)] & __digit))
