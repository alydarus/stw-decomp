/* BIG9 shim header for pikmin2 MSL ansi_fp.c (__dec2num 802c4df0) */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned long u32;
typedef long s32;
typedef unsigned long long u64;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef int BOOL;
#define CHAR_BIT 8
#define TRUE 1
#define DBL_MANT_DIG 53
#define FALSE 0
#define nullptr 0
extern int __double_max[];
#define DBL_MAX (*(double *)__double_max)
extern int __float_huge[];
#define INFINITY (*(float *)__float_huge)
#define __HI(x) (*(int *)&x)
#define __LO(x) (*(1 + (int *)&x))
double copysign(double, double);
double ldexp(double, int);
double pow(double, double);
double frexp(double, int *);
double modf(double, double *);
extern u8 __ctype_map[256];
extern u8 __lower_map[256];
#define __digit 0x10
#define isdigit(c) ((int)(__ctype_map[(u8)(c)] & __digit))
#define _tolower(c) ((c) == -1 ? -1 : (int)__lower_map[(c)])
inline int __fpclassifyf(f32 x)
{
	switch ((*(s32*)&x) & 0x7f800000) {
	case 0x7f800000: {
		if ((*(s32*)&x) & 0x007fffff)
			return 1;
		else
			return 2;
		break;
	}
	case 0: {
		if ((*(s32*)&x) & 0x007fffff)
			return 5;
		else
			return 3;
		break;
	}
	}
	return 4;
}
inline int __fpclassifyd(f64 x)
{
	switch (__HI(x) & 0x7ff00000) {
	case 0x7ff00000: {
		if ((__HI(x) & 0x000fffff) || (__LO(x) & 0xffffffff))
			return 1;
		else
			return 2;
		break;
	}
	case 0: {
		if ((__HI(x) & 0x000fffff) || (__LO(x) & 0xffffffff))
			return 5;
		else
			return 3;
		break;
	}
	}
	return 4;
}
#define fpclassify(x) ((sizeof(x) == sizeof(f32)) ? __fpclassifyf((f32)(x)) : __fpclassifyd((f64)(x)))
#define isinf(x) ((fpclassify(x) == 2))
#define SIGDIGLEN 36
typedef struct decimal {
	char sign;
	char unk1;
	s16 exp;
	struct {
		u8 length;
		u8 text[36];
		u8 unk41;
	} sig;
} decimal;
typedef struct decform {
	char style;
	char unk1;
	s16 digits;
} decform;
void __ull2dec(decimal*, u64);
void __timesdec(decimal*, const decimal*, const decimal*);
void __str2dec(decimal*, const char*, s16);
void __two_exp(decimal*, s32);
BOOL __equals_dec(const decimal*, const decimal*);
BOOL __less_dec(const decimal*, const decimal*);
void __minus_dec(decimal*, const decimal*, const decimal*);
void __num2dec_internal(decimal*, f64);
void __num2dec(const decform*, f64, decimal*);
f64 __dec2num(const decimal*);
