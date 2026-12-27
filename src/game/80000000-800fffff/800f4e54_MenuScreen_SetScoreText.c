/* MenuScreen_SetScoreText @ 800f4e54  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: copies the text into one of the lines of the menu screen; only caller Frontend_SetScoreText 800f44a4. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
char *strcpy(char *, const char *);
void MenuScreen_SetScoreText(char *p, u8 x, const char *y) { switch (x) { case 0: strcpy(p + 328, y); break; case 1: strcpy(p + 360, y); break; case 2: strcpy(p + 392, y); break; case 3: strcpy(p + 424, y); break; case 4: strcpy(p + 456, y); break; case 5: strcpy(p + 488, y); break; case 6: strcpy(p + 520, y); break; case 7: strcpy(p + 552, y); break; } }
