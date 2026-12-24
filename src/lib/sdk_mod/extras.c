/* worker CH: compiled with mwcc GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse -common off ; byte-exact per function in match_db_CH.json */
typedef signed char s8; typedef unsigned char u8;
extern const u8 __lower_map[256];
#define _tolower(c) ((c) == -1 ? -1 : (int)__lower_map[(u8)(c)])
int stricmp(char* str1, char* str2)
{
	s8 a_var;
	s8 b_var;
	do {
		a_var = *str1;
		str1++;
		b_var = _tolower(a_var);
		a_var = *str2;
		str2++;
		a_var = _tolower(a_var);
		if (b_var < a_var) {
			return -1;
		}
		if (b_var > a_var) {
			return 1;
		}
	} while (b_var != 0);
	return 0;
}

int __strnicmp(char* str1, char* str2, int n)
{
	s8 a_var;
	s8 b_var;
	int i;
	for (i = n; i > 0; i--) {
		a_var = *str1;
		str1++;
		b_var = _tolower(a_var);
		a_var = *str2;
		str2++;
		a_var = _tolower(a_var);
		if (b_var < a_var) {
			return -1;
		}
		if (b_var > a_var) {
			return 1;
		}
		if (b_var == 0) return 0;
	}
	return 0;
}
